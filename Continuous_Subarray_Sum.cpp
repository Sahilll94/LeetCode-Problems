// #Continuous Subarray Sum (https://leetcode.com/problems/continuous-subarray-sum/)
// LeetCode 523 | Medium | Prefix Sum, Hash Map
//
// Return true if some contiguous subarray with at least two elements has a sum
// divisible by k. Otherwise return false.
//
// Example: nums = [23, 2, 4, 6, 7], k = 6 -> true (2 + 4 = 6).
// Repeated prefix-sum remainders identify a subarray divisible by k.
// Keep the earliest index for each remainder to check the length.
//
// Time complexity: O(n) expected
// Space complexity: O(min(n, k))
// Solution:

#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> first;
        first[0] = -1;
        int rem = 0;
        for (int i = 0; i < nums.size(); ++i) {
            rem = (static_cast<long long>(rem) + nums[i]) % k;
            auto it = first.find(rem);
            if (it != first.end()) {
                if (i - it->second >= 2) return true;
            } else {
                first[rem] = i;
            }
        }
        return false;
    }
};
