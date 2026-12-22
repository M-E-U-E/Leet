class Solution:
    def minimumDeletions(self, s: str, k: int) -> int:
        freq = [0] * 26
        for ch in s:
            freq[ord(ch) - ord('a')] += 1

        cnt = [f for f in freq if f > 0]
        cnt.sort()

        m = len(cnt)
        if m <= k:
            return 0

        remove = m - k
        ans = sum(cnt[:remove])
        return ans