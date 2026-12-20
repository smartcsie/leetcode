/**
 * 題目：1236. Web Crawler
 * 連結：[1236. Web Crawler](https://leetcode.com/problems/web-crawler/)
 * 難度：Medium
 * 時間複雜度：O(V + E)
 * 空間複雜度：O(V)
 * 分類主題：graph-bfs
 * 技巧：BFS + visited 集合, 只走同主機名稱的網址
 * 筆記：把網址當節點、頁面上的連結當邊，從 startUrl 做 BFS；每個網址最多只抓一次（用 visited 集合去重），而且只會跟進「主機名稱與 startUrl 相同」的連結，主機名稱就是 http:// 後面到下一個斜線（或字串結尾）之間的部分。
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
public:
    vector<string> crawl(string startUrl, HtmlParser htmlParser) {
        auto hostOf = [](const string& url) {
            size_t s = 7;                                    // 跳過 "http://"
            size_t e = url.find('/', s);
            return e == string::npos ? url.substr(s) : url.substr(s, e - s);
        };
        string host = hostOf(startUrl);
        unordered_set<string> visited = {startUrl};
        queue<string> q;
        q.push(startUrl);
        vector<string> res;
        while (!q.empty()) {
            string url = q.front();
            q.pop();
            res.push_back(url);
            for (const string& next : htmlParser.getUrls(url)) {
                if (visited.count(next) || hostOf(next) != host) continue;
                visited.insert(next);
                q.push(next);
            }
        }
        return res;
    }
};
