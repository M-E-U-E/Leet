class Solution:
    def sumSubarrayMins(self, arr: list[int]) -> int:
        n = len(arr)
        MOD = 10**9 + 7
        ans = 0

        left = [0] * n
        st = []
        for i in range(n):
            while st and arr[st[-1]] >= arr[i]:
                st.pop()
            left[i] = st[-1] if st else -1
            st.append(i)

        while st:
            st.pop()
        right = [0] * n
        for i in range(n - 1, -1, -1):
            while st and arr[st[-1]] > arr[i]:
                st.pop()
            right[i] = st[-1] if st else n
            st.append(i)

        for i in range(n):
            count = (i - left[i]) * (right[i] - i)
            ans = (ans + arr[i] * count) % MOD

        return ans