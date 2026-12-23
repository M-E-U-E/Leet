class Solution:
    def appealSum(self, s: str) -> int:
        ans = 0
        cur = 0
        last = [-1] * 26

        for i, ch in enumerate(s):
            idx = ord(ch) - ord('a')
            cur += (i - last[idx])
            last[idx] = i
            ans += cur

        return ans