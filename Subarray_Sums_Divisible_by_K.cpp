// #Subarray Sums Divisible by K (https://leetcode.com/problems/subarray-sums-divisible-by-k/)
// LeetCode 974 | Medium | Array, Hash Table, Prefix Sum
//
// Count the nonempty contiguous subarrays whose sums are divisible by k.
// Two prefix sums with equal normalized remainders differ by a multiple of k.
//
// Example: nums = [4, 5, 0, -2, -3, 1], k = 5 -> 7
//
// Time complexity: O(n + k)
// Space complexity: O(k)
// Solution:

#include <vector>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // AI-assisted practice: equal prefix remainders form divisible subarrays.
        vector<int> freq(k, 0);
        freq[0] = 1;
        int rem = 0, ans = 0;
        for (int x : nums) {
            rem = ((rem + x) % k + k) % k;
            ans += freq[rem];
            ++freq[rem];
        }
        return ans;
    }
};
