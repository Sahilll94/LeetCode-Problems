// #Kth Distinct String in an Array (https://leetcode.com/problems/kth-distinct-string-in-an-array/)
// LeetCode 2053 | Easy | Array, Hash Table, String, Counting
//
// Find the kth string that appears exactly once, preserving original array
// order. Return an empty string if fewer than k such strings exist.
//
// Example: arr = ["d", "b", "c", "b", "c", "a"], k = 2 -> "a"
//
// Time complexity: O(n) expected for bounded string lengths
// Space complexity: O(u) map entries, where u is the number of unique strings
// Solution:

#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // AI-assisted practice: count frequencies, then preserve input order.
        unordered_map<string, int> freq;
        for (const string& s : arr) ++freq[s];
        for (const string& s : arr) {
            if (freq[s] == 1 && --k == 0) return s;
        }
        return "";
    }
};
