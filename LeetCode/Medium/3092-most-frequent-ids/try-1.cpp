/*
 * Problem #3092: Most Frequent IDs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/11/2026, 11:53:05 PM
 * Link: https://leetcode.com/problems/most-frequent-ids/
 */

class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        vector<long long> ans;
        priority_queue<pair<long long, long long>> pq;
        map<long long, long long> mp;
        map<long long, long long> ch;
        for (int i = 0; i < nums.size(); i++) {

            mp[nums[i]] += freq[i];

            pq.push({mp[nums[i]],nums[i]});
            while(!pq.empty()&&pq.top().first!=mp[pq.top().second]){
                pq.pop();
            }
            ans.push_back(pq.top().first);
        }
        return ans;
    }
};
