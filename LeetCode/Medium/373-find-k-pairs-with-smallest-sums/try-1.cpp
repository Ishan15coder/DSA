/*
 * Problem #373: Find K Pairs with Smallest Sums
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/3/2026, 12:23:34 PM
 * Link: https://leetcode.com/problems/find-k-pairs-with-smallest-sums/
 */

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>>ans;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        set<pair<int,int>>s;
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        int n=nums1.size();
        int m=nums2.size();
        pq.push({{nums1[0]+nums2[0]},{0,0}});
        s.insert({0,0});
        while(k--){
            int sum=pq.top().first;
            int i=pq.top().second.first;
            int j=pq.top().second.second;
            pq.pop();
            ans.push_back({nums1[i],nums2[j]});
            if(i<n-1&&s.find({i+1,j})==s.end()){
                s.insert({i+1,j});
                pq.push({nums1[i+1]+nums2[j],{i+1,j}});
            }
            if(j<m-1&&s.find({i,j+1})==s.end()){
                s.insert({i,j+1});
                pq.push({nums1[i]+nums2[j+1],{i,j+1}});
            }
        }
        return ans;
    }
};
