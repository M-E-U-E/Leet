# 907. Sum of Subarray Minimums

LeetCode: https://leetcode.com/problems/sum-of-subarray-minimums/

Sum of minimum values of all subarrays, modulo 10^9 + 7. Two approaches:

## Files
- `sumSubarrayMinimums_brute.cpp` / `sumSubarrayMinimums_brute.py` - O(n²) brute force
- `sumSubarrayMinimums.cpp` / `sumSubarrayMinimums.py` - O(n) monotonic stack

## O(n²) Brute Force
Enumerate all subarrays, find minimum of each, sum them up.

- **Time**: O(n²)
- **Space**: O(1)

## O(n) Monotonic Stack
For each element `arr[i]`, count how many subarrays have `arr[i]` as the minimum using boundary indices:
- `left[i]` = index of previous element strictly smaller than `arr[i]`
- `right[i]` = index of next element smaller-or-equal than `arr[i]`

Each element contributes `arr[i] * (i - left[i]) * (right[i] - i)` to the total.

- **Time**: O(n)
- **Space**: O(n)

## Key Insight
By finding where each element is the minimum (via monotonic stacks), we avoid enumerating all O(n²) subarrays. Total work is bounded to O(n) because each element is pushed/popped from the stack at most once.

## Complexity Summary
| Approach | Time | Space |
|----------|------|-------|
| Brute force | O(n²) | O(1) |
| Monotonic stack | O(n) | O(n) |