// #Find Center of Star Graph (https://leetcode.com/problems/find-center-of-star-graph/)
// LeetCode 1791 | Easy | Graph Theory
//
// A star graph has one center connected to all other vertices. Given its
// edges, return the center label. The first two edges share the center.
//
// Example: edges = [[1, 2], [2, 3], [4, 2]] -> 2
//
// Time complexity: O(1)
// Space complexity: O(1)
// Solution:

#include <vector>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0], b = edges[0][1];
        return (a == edges[1][0] || a == edges[1][1]) ? a : b;
    }
};
