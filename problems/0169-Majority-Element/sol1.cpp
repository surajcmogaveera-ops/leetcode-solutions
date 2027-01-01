// ==========================================================
// 169. Majority Element
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 42 MB (Beats 89%)
// Link       : https://leetcode.com/problems/majority-element/
// ==========================================================

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int candidate = 0;
        int balance = 0;

        // First pass: Find possible candidate
        for (int value : nums) {

            if (balance == 0) {
                candidate = value;
            }

            if (value == candidate) {
                balance++;
            }
            else {
                balance--;
            }
        }

        // Second pass: Verify actual frequency
        int frequency = 0;

        for (int value : nums) {
            if (value == candidate) {
                frequency++;
            }
        }

        if (frequency > nums.size() / 2) {
            return candidate;
        }

        return -1;
    }
};