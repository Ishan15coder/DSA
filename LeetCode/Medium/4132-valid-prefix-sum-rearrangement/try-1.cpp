/*
 * Problem #4132: Valid Prefix Sum Rearrangement
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/9/2026, 12:20:28 AM
 * Link: https://leetcode.com/problems/valid-prefix-sum-rearrangement/
 */


class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        vector<int> ans;
        long long s = 0;
        long long sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            s += nums[i];
        }

        if (s == k)
            return ans;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            if (sum == k) {

                if (i == nums.size() - 1)
                    return {};

                for (int j = i + 1; j < nums.size(); j++) {
                    if (nums[i] < nums[j]) {
                        swap(nums[i], nums[j]);
                        return nums;
                    }
                }

                for (int j = i - 1; j >= 0; j--) {
                    if (nums[j] != nums[i]) {
                        swap(nums[j], nums[i + 1]);
                        return nums;
                    }
                }

                return {};
            }
        }

        return nums;
    }
};

