// #Second Largest Digit in a String (https://leetcode.com/problems/second-largest-digit-in-a-string/)
// LeetCode 1796 | Easy | String, Hash Table
//
// Find the second-largest distinct digit in an alphanumeric string.
// Return -1 if fewer than two distinct digits appear.
//
// Example: s = "dfa12321afd" -> 2
//
// Time complexity: O(n)
// Auxiliary space complexity: O(1)
// AI-assisted POTD solution, accepted on January 2, 2027.
// Solution:

#include <string>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;
        for (char c : s) {
            if (c < '0' || c > '9') continue;
            int digit = c - '0';
            if (digit > largest) {
                second = largest;
                largest = digit;
            } else if (digit < largest && digit > second) {
                second = digit;
            }
        }
        return second;
    }
};
