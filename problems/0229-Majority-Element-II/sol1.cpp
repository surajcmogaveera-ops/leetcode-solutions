// ==========================================================
// 229. Majority Element II
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 23.8 MB (Beats 44%)
// Link       : https://leetcode.com/problems/majority-element-ii/
// ==========================================================

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int candidate1 = 0;
        int candidate2 = 0;

        int count1 = 0;
        int count2 = 0;

        // First pass: Find two possible candidates
        for (int value : nums) {

            if (count1 > 0 && value == candidate1) {
                count1++;
            }

            else if (count2 > 0 && value == candidate2) {
                count2++;
            }

            else if (count1 == 0) {
                candidate1 = value;
                count1 = 1;
            }

            else if (count2 == 0) {
                candidate2 = value;
                count2 = 1;
            }

            else {
                // Cancel three different elements
                count1--;
                count2--;
            }
        }

        // Second pass: Verify actual frequencies
        int frequency1 = 0;
        int frequency2 = 0;

        for (int value : nums) {

            if (value == candidate1) {
                frequency1++;
            }

            else if (value == candidate2) {
                frequency2++;
            }
        }

        int threshold = nums.size() / 3;

        vector<int> answer;

        if (frequency1 > threshold) {
            answer.push_back(candidate1);
        }

        if (candidate1 != candidate2 &&
            frequency2 > threshold) {
            answer.push_back(candidate2);
        }

        return answer;
    }
};