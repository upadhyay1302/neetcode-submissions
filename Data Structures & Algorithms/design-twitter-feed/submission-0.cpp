class Twitter {
public:
    unordered_map<int, vector<pair<int, int>>> UserIdToTweet;
    unordered_map<int, unordered_set<int>> followToFollower;
    int time = 0;

    Twitter() {}
    
    void postTweet(int userId, int tweetId) {
        UserIdToTweet[userId].push_back({time, tweetId});
        time++;
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> maxHeap;
        
        for (auto& tweet : UserIdToTweet[userId]) {
            maxHeap.push(tweet);
        }
        
        for (int followeeId : followToFollower[userId]) {
            
            if (followeeId == userId) continue; 

            for (auto& tweet : UserIdToTweet[followeeId]) {

                maxHeap.push(tweet);

            }
        }
        
        vector<int> ans;

        while (!maxHeap.empty() && ans.size() < 10) {

            ans.push_back(maxHeap.top().second);
            maxHeap.pop();

        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {

        if (followerId != followeeId) {

            followToFollower[followerId].insert(followeeId);

        }
    }
    
    void unfollow(int followerId, int followeeId) {

        followToFollower[followerId].erase(followeeId);
        
    }
};
