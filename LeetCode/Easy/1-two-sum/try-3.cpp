/*
 * Problem #1: Two Sum
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 11/30/2026, 10:04:40 AM
 * Link: https://leetcode.com/problems/two-sum/
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        vector<int>ans={-1,-1};
        for(int i=0;i<nums.size();i++){
            int p=target-nums[i];
            auto it=mp.find(p);
            if(it!=mp.end()&&mp[p]!=i){
                ans[0]=i;
                ans[1]=mp[p];
                break;
            }
        }

        return ans;
    }
};
