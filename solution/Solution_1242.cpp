/**
 * 題目：1242. Web Crawler Multithreaded
 * 連結：[1242. Web Crawler Multithreaded](https://leetcode.com/problems/web-crawler-multithreaded/)
 * 難度：Medium
 * 時間複雜度：O(V + E)
 * 空間複雜度：O(V)
 * 分類主題：graph-bfs
 * 技巧：工作佇列 + 多個工作執行緒 + 「待處理數量」判斷結束
 * 筆記：多個執行緒共用一個工作佇列與已拜訪集合，每個執行緒取出一個網址後解鎖去呼叫 getUrls（最耗時的部分在鎖外平行執行），再加鎖把同主機且尚未拜訪的新網址加入佇列；用「待處理數量」（已入佇列但還沒處理完的網址數）判斷何時結束，歸零時喚醒所有等待中的執行緒讓它們離開。
 */
/**
 * // This is the HtmlParser's API interface.
 * // You should not implement it, or speculate about its implementation
 * class HtmlParser {
 *   public:
 *     vector<string> getUrls(string url);
 * };
 */
class Solution {
    static string hostOf(const string& url) {
        size_t p = url.find('/', 7);                         // 跳過 "http://"
        return url.substr(7, p == string::npos ? string::npos : p - 7);
    }
public:
    vector<string> crawl(string startUrl, HtmlParser htmlParser) {
        string host = hostOf(startUrl);
        mutex mtx;
        condition_variable cv;
        queue<string> q;
        unordered_set<string> seen;
        int pending = 1;                                     // 已入佇列但尚未處理完的網址數
        q.push(startUrl);
        seen.insert(startUrl);

        auto worker = [&]() {
            unique_lock<mutex> lock(mtx);
            while (true) {
                cv.wait(lock, [&] { return !q.empty() || pending == 0; });
                if (q.empty()) return;                       // pending == 0，全部完成
                string url = q.front();
                q.pop();
                lock.unlock();
                vector<string> next = htmlParser.getUrls(url);   // 耗時的工作在鎖外平行進行
                lock.lock();
                for (const string& v : next) {
                    if (hostOf(v) == host && seen.insert(v).second) {
                        q.push(v);
                        pending++;
                    }
                }
                pending--;
                cv.notify_all();
            }
        };

        vector<thread> threads;
        for (int i = 0; i < 4; i++) threads.emplace_back(worker);
        for (thread& t : threads) t.join();
        return vector<string>(seen.begin(), seen.end());
    }
};
