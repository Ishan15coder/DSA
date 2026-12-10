/*
 * Problem #355: Design Twitter
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 10:03:45 AM
 * Link: https://leetcode.com/problems/design-twitter/
 */

class Twitter {
public:
    vector<pair<int,int>>pq; 
    vector<set<int>> s = vector<set<int>>(501);
    Twitter() {
    s[1].insert(1);
    }
    
    void postTweet(int userId, int tweetId) {
        pq.push_back({tweetId,userId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int>ans;
        s[userId].insert(userId);
        int p=0;
        for(int i=pq.size()-1;i>=0;i--){
            if(p==10)break;
            int fi=pq[i].first;
            int si=pq[i].second;
            if(s[userId].contains(si)){
                ans.push_back(fi);
            p++;
            }
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        s[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        s[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */
