/*
 * Problem #1353: Maximum Number of Events That Can Be Attended
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/16/2026, 1:16:14 AM
 * Link: https://leetcode.com/problems/maximum-number-of-events-that-can-be-attended/
 */

class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        sort(events.begin(),events.end());
        int ans=0;
        int d=1;
        priority_queue<int,vector<int>,greater<int>>pq;
        int j=0;
        int n=events.size();
        while(j<n||!pq.empty()){
            while (j < n && events[j][0] <= d) {
                pq.push(events[j][1]);
                j++;
            }
            while (!pq.empty() && pq.top() < d) {
                pq.pop();
            }
            if (!pq.empty()) {
                pq.pop();
                ans++;
            }

            d++;
        }
        return ans;
    }
};
