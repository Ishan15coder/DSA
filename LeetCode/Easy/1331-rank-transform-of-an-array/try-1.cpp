/*
 * Problem #1331: Rank Transform of an Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/29/2026, 3:34:21 PM
 * Link: https://leetcode.com/problems/rank-transform-of-an-array/
 */

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        if(arr.size()==0)return arr;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<arr.size();i++){
            pq.push({arr[i],i});
        }
        int to=pq.top().first;
        int ans=1;
        while(pq.size()>0){
            if(to==pq.top().first){
            arr[pq.top().second]=ans;
            }
            else{
            ans++;
            arr[pq.top().second]=ans;
            to=pq.top().first;
            }
            pq.pop();
        }
        return arr;
    }
};
