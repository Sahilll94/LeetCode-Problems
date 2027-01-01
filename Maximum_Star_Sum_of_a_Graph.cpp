// #Maximum Star Sum of a Graph (https://leetcode.com/problems/maximum-star-sum-of-a-graph/)
// LeetCode 2497 | Medium | Array, Graph Theory, Greedy, Sorting
//
// Each vertex has an integer value. Find the largest sum obtainable from a
// center vertex and at most k distinct neighbors. Only positive neighbors
// can improve the sum, so sort their values and select the largest ones.
//
// Example: vals = [-5], edges = [], k = 0 -> -5
//
// Time complexity: O(n + m log n), where n is vertices and m is edges
// Space complexity: O(n + m)
// Solution:

#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n = vals.size();
        vector<vector<int>> adj(n);
        for (const auto& edge : edges) {
            int u = edge[0], v = edge[1];
            if (vals[v] > 0) adj[u].push_back(vals[v]);
            if (vals[u] > 0) adj[v].push_back(vals[u]);
        }
        int ans = INT_MIN;
        for (int u = 0; u < n; ++u) {
            auto& neighbors = adj[u];
            sort(neighbors.rbegin(), neighbors.rend());
            int sum = vals[u];
            int limit = min(k, (int)neighbors.size());
            for (int i = 0; i < limit; ++i) sum += neighbors[i];
            ans = max(ans, sum);
        }
        return ans;
    }
};
