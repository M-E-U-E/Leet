class Solution:
    def possiblyEquals(self, s1: str, s2: str) -> bool:
        n, m = len(s1), len(s2)
        memo = {}

        def get_possible_lengths(s):
            res = {0}
            for char in s:
                new_res = set()
                if char.isdigit():
                    val = int(char)
                    for length in res:
                        new_res.add(length + val)
                else:
                    for length in res:
                        new_res.add(length + 1)
                res = new_res
            return res

        def solve(i, j, diff):
            state = (i, j, diff)
            if state in memo:
                return memo[state]

            if i == n and j == m:
                return diff == 0

            if i < n and s1[i].isdigit():
                val = 0
                k = i
                while k < n and s1[k].isdigit():
                    val = val * 10 + int(s1[k])
                    if solve(k + 1, j, diff + val):
                        memo[state] = True
                        return True
                    k += 1
            elif j < m and s2[j].isdigit():
                val = 0
                k = j
                while k < m and s2[k].isdigit():
                    val = val * 10 + int(s2[k])
                    if solve(i, k + 1, diff - val):
                        memo[state] = True
                        return True
                    k += 1
            elif diff > 0:
                if j < m and s2[j].isalpha():
                    if solve(i, j + 1, diff - 1):
                        memo[state] = True
                        return True
            elif diff < 0:
                if i < n and s1[i].isalpha():
                    if solve(i + 1, j, diff + 1):
                        memo[state] = True
                        return True
            else:
                if i < n and j < m and s1[i] == s2[j]:
                    if solve(i + 1, j + 1, 0):
                        memo[state] = True
                        return True

            memo[state] = False
            return False

        return solve(0, 0, 0)
