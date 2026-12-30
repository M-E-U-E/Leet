# 2053. Kth Distinct String in an Array

**Difficulty**: Easy  
**LeetCode Link**: [Kth Distinct String in an Array - LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)

## Problem Description

A string `s` is **distinct** if it appears exactly **once** in the array `arr`.

Given an array of strings `arr` and an integer `k`, return the **k-th distinct string** present in `arr`. The strings are considered in the order they appear in the array (1-indexed). If there are fewer than `k` distinct strings, return an empty string `""`.

## Approach

This problem can be solved with a simple two-pass approach:

1. **Count frequencies**: Traverse the array once and count the occurrences of each string using a hash map.
2. **Find the k-th distinct**: Traverse the array a second time in the original order. For each string whose count is exactly 1, decrement `k`. When `k` reaches 0, return that string. If the scan finishes before `k` reaches 0, return an empty string.

## Complexity

- **Time Complexity**: O(L) where L is the total length of all strings — two linear passes through the array.
- **Space Complexity**: O(L) for the hash map storing string counts.

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `arr = ["d", "b", "c", "b", "c", "a"], k = 2` | `"a"` | Distinct strings in order: "d" (1st), "a" (2nd). The 2nd distinct string is "a". |
| `arr = ["e", "e", "e"], k = 1` | `""` | No distinct strings exist. |
| `arr = ["a", "b", "c"], k = 2` | `"b"` | All strings are distinct: "a" (1st), "b" (2nd), "c" (3rd). The 2nd distinct string is "b". |

## References

- [Kth Distinct String in an Array - LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)
- [LeetCode Solution (doocs/leetcode)](https://github.com/doocs/leetcode/blob/main/solution/2000-2099/2053.Kth%20Distinct%20String%20in%20an%20Array/README_EN.md)