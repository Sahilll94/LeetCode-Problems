// #First Bad Version (https://leetcode.com/problems/first-bad-version/)
// LeetCode 278 | Easy | Binary Search
//
// Given n versions, the versions from the first bad version onward are bad.
// Use the provided isBadVersion(version) API to return the first bad version
// while minimizing the number of API calls.
//
// Example: n = 5, first bad version = 4 -> 4
// Constraint: 1 <= bad <= n <= 2^31 - 1
//
// Time complexity: O(log n)
// Space complexity: O(1)
// Solution:

// The LeetCode API is provided by the judge.
bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int lo = 1, hi = n;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (isBadVersion(mid)) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
