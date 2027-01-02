// #Subarray Sum Equals K (https://leetcode.com/problems/subarray-sum-equals-k/)
// LeetCode 560 | Medium | Array, Hash Table, Prefix Sum
//
// Count every contiguous, nonempty subarray whose sum equals k.
//
// Example: nums = [1, 1, 1], k = 2 -> 2
//
// Time complexity: O(n^2)
// Auxiliary space complexity: O(1)
// Original practice approach shared by Sahil (accepted).
// An alternative using prefix sums and a hash map achieves expected O(n).
// Solution:

#include <vector>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int size = nums.size();

        int count = 0;

        for(int i=0;i<size;i++)
        {
            // Sum -> To calculate and compare with K
            int sum = nums[i];

            // case 1 -> If the sum is equal to k then count should increase
            if(sum==k) count++;

            for(int j=i+1;j<size;j++)
            {
                sum += nums[j];

                if(sum == k) count++;

            }
        }

        return count;
    }
};
