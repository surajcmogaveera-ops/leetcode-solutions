// ==========================================================
// 209. Minimum Size Subarray Sum
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 41.8 MB (Beats 57%)
// Link       : https://leetcode.com/problems/minimum-size-subarray-sum/
// ==========================================================

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int currentSum = 0;
        int minLength = INT_MAX;

        for (int right = 0; right < nums.size(); ++right) {
            currentSum += nums[right];

            // Shrink the window from the left as long as the sum meets or exceeds target
            while (currentSum >= target) {
                minLength = min(minLength, right - left + 1);
                currentSum -= nums[left];
                left++;
            }
        }

        return (minLength == INT_MAX) ? 0 : minLength;
    }
};