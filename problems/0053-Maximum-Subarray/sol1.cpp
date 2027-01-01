// ==========================================================
// 53. Maximum Subarray
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 71.7 MB (Beats 21%)
// Link       : https://leetcode.com/problems/maximum-subarray/
// ==========================================================

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxSubArray(vector<int>& nums) {

        if (nums.empty()) {
            return 0;
        }

        long long currentSum = nums[0];
        long long maxSum = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            // Start new or extend previous subarray
            currentSum = max(
                (long long)nums[i],
                currentSum + nums[i]
            );

            // Update overall maximum
            maxSum = max(maxSum, currentSum);
        }

        return maxSum;
    }
};
