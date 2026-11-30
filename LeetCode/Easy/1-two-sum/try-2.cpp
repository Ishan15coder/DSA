/*
 * Problem #1: Two Sum
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 11/30/2026, 9:58:19 AM
 * Link: https://leetcode.com/problems/two-sum/
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>v1;
        for(int i=0;i<nums.size();i++){
            v1.push_back({nums[i],i});
        }
        sort(v1.begin(),v1.end());
        int l=0;
        int r=nums.size()-1;
        vector<int>ans={-1,-1};
        while(l<r){
            int sum=v1[l].first+v1[r].first;
            if(sum==target){
                ans[0]=v1[l].second;
                ans[1]=v1[r].second;
                break;
            }   
            else if(sum>target){
                r--;
            }
            else{
                l++;
            }
        }
        return ans;
    }
};
