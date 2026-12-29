class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        # Precompute predecessor masks for each node
        pre = [0] * n
        for u, v in edges:
            pre[v] |= (1 << u)

        # dp[mask] = max profit after placing nodes in mask
        total_masks = 1 << n
        dp = [-10**9] * total_masks
        dp[0] = 0

        for mask in range(total_masks):
            if dp[mask] < 0:
                continue
            pos = bin(mask).count('1') + 1  # next position (1-indexed)
            for v in range(n):
                if mask & (1 << v):
                    continue  # node already placed
                # Check if all predecessors of v are in mask
                if (mask & pre[v]) == pre[v]:
                    new_mask = mask | (1 << v)
                    dp[new_mask] = max(dp[new_mask], dp[mask] + score[v] * pos)

        return dp[total_masks - 1]