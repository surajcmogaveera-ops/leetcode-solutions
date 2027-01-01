// ==========================================================
// 152. Maximum Product Subarray
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 17.8 MB (Beats 61%)
// Link       : https://leetcode.com/problems/maximum-product-subarray/
// ==========================================================

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        if (nums.empty()) {
            return 0;
        }

        long long currentMax = nums[0];
        long long currentMin = nums[0];

        long long answer = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            long long value = nums[i];

            // Store previous values
            long long prevMax = currentMax;
            long long prevMin = currentMin;

            // Calculate new maximum product
            currentMax = max({
                value,
                prevMax * value,
                prevMin * value
            });

            // Calculate new minimum product
            currentMin = min({
                value,
                prevMax * value,
                prevMin * value
            });

            // Update overall maximum
            answer = max(answer, currentMax);
        }

        return answer;
    }
};