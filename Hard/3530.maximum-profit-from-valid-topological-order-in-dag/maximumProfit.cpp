#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // Precompute predecessor masks for each node
        vector<int> pre(n, 0);
        for (auto& e : edges) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }

        // dp[mask] = max profit after placing nodes in mask
        int total_masks = 1 << n;
        vector<int> dp(total_masks, -1e9);
        dp[0] = 0;

        for (int mask = 0; mask < total_masks; ++mask) {
            if (dp[mask] < 0) continue;
            int pos = __builtin_popcount(mask) + 1;  // next position (1-indexed)
            for (int v = 0; v < n; ++v) {
                if (mask & (1 << v)) continue;  // node already placed
                // Check if all predecessors of v are in mask
                if ((mask & pre[v]) == pre[v]) {
                    int new_mask = mask | (1 << v);
                    dp[new_mask] = max(dp[new_mask], dp[mask] + score[v] * pos);
                }
            }
        }

        return dp[total_masks - 1];
    }
};