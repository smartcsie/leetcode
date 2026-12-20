/**
 * 題目：2254. Design Video Sharing Platform
 * 連結：[2254. Design Video Sharing Platform](https://leetcode.com/problems/design-video-sharing-platform/)
 * 難度：Hard
 * 時間複雜度：upload O(L + log N), 其他 O(1)（watch 為 O(輸出長度)）
 * 空間複雜度：O(總影片長度)
 * 分類主題：design
 * 技巧：最小堆回收影片編號 + 雜湊表保存影片資料
 * 筆記：用雜湊表保存每支影片的內容、觀看數、讚數與倒讚數，影片編號要永遠取目前最小的未使用編號，所以用最小堆回收被刪除的編號（沒有回收的才用下一個新編號）；watch 時結束分鐘要和影片長度減一取較小值，並增加觀看數，無效的編號則一律回傳 -1 或 [-1]。
 */
class VideoSharingPlatform {
    struct Video {
        string content;
        int views = 0, likes = 0, dislikes = 0;
    };
    int nextId = 0;
    priority_queue<int, vector<int>, greater<int>> freeIds;
    unordered_map<int, Video> videos;
public:
    VideoSharingPlatform() {}

    int upload(string video) {
        int id;
        if (!freeIds.empty()) {
            id = freeIds.top();
            freeIds.pop();
        } else {
            id = nextId++;
        }
        videos[id].content = video;
        return id;
    }

    void remove(int videoId) {
        if (videos.erase(videoId)) freeIds.push(videoId);    // 編號回收給之後的 upload
    }

    string watch(int videoId, int startMinute, int endMinute) {
        auto it = videos.find(videoId);
        if (it == videos.end()) return "-1";
        Video& v = it->second;
        v.views++;
        int e = min(endMinute, (int)v.content.size() - 1);
        return v.content.substr(startMinute, e - startMinute + 1);
    }

    void like(int videoId) {
        auto it = videos.find(videoId);
        if (it != videos.end()) it->second.likes++;
    }

    void dislike(int videoId) {
        auto it = videos.find(videoId);
        if (it != videos.end()) it->second.dislikes++;
    }

    vector<int> getLikesAndDislikes(int videoId) {
        auto it = videos.find(videoId);
        if (it == videos.end()) return {-1};
        return {it->second.likes, it->second.dislikes};
    }

    int getViews(int videoId) {
        auto it = videos.find(videoId);
        return it == videos.end() ? -1 : it->second.views;
    }
};
