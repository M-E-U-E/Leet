# 2104. Sum of Subarray Ranges

LeetCode: https://leetcode.com/problems/sum-of-subarray-ranges/

Sum of (max - min) for all subarrays. Two approaches:

## Files
- `sumSubarrayRanges_brute.cpp` / `sumSubarrayRanges_brute.py` - O(n²) brute force, nested loops
- `sumSubarrayRanges.cpp` / `sumSubarrayRanges.py` - O(n) optimized using monotonic stack

## O(n²) Brute Force
Enumerate all subarrays, track min/max for each, accumulate differences.

- **Time**: O(n²)
- **Space**: O(1)

## O(n) Monotonic Stack
Compute sum of subarray maximums and sum of subarray minimums separately, then return `sum_max - sum_min`.

For minimums: find previous strictly smaller and next smaller-or-equal elements for each position.
For maximums: find previous strictly smaller and next smaller elements for each position (opposite comparisons).

Each element `arr[i]` contributes `arr[i] * (i - left[i]) * (right[i] - i)` to the respective sum.

- **Time**: O(n)
- **Space**: O(n)

## Complexity Summary
| Approach | Time | Space |
|----------|------|-------|
| Brute force | O(n²) | O(1) |
| Monotonic stack | O(n) | O(n) |