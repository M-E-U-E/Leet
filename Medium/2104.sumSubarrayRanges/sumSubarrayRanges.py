class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        n = len(nums)
        sum_max = self._sum_of_subarray_maximums(nums)
        sum_min = self._sum_of_subarray_minimums(nums)
        return sum_max - sum_min

    def _sum_of_subarray_minimums(self, arr: list[int]) -> int:
        n = len(arr)
        total = 0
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
            total += arr[i] * count
        return total

    def _sum_of_subarray_maximums(self, arr: list[int]) -> int:
        n = len(arr)
        total = 0
        left = [0] * n
        st = []
        for i in range(n):
            while st and arr[st[-1]] <= arr[i]:
                st.pop()
            left[i] = st[-1] if st else -1
            st.append(i)
        while st:
            st.pop()
        right = [0] * n
        for i in range(n - 1, -1, -1):
            while st and arr[st[-1]] < arr[i]:
                st.pop()
            right[i] = st[-1] if st else n
            st.append(i)
        for i in range(n):
            count = (i - left[i]) * (right[i] - i)
            total += arr[i] * count
        return total