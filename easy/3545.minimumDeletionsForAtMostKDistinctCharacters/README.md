# 3545. Minimum Deletions for At Most K Distinct Characters

**Difficulty**: Easy  
**LeetCode Link**: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

## Problem Description

Given a string `s` and an integer `k`, return the minimum number of characters you need to delete from `s` so that the resulting string has at most `k` distinct characters.

To remove a distinct character, you must delete **all** its occurrences.

## Approach

**Greedy + Sorting**

1. Count the frequency of each character in the string using an array of size 26 (for lowercase English letters)
2. Collect all positive frequencies into a vector
3. Sort the frequencies in ascending order
4. If the number of distinct characters `m` is already ≤ `k`, return 0
5. Otherwise, we need to remove `m - k` distinct characters entirely. To minimize deletions, we remove the characters with the smallest frequencies first.
6. Sum the `m - k` smallest frequencies and return the sum.

## Complexity

- **Time Complexity**: O(n + 26 log 26) ≈ O(n), where n = length of string
- **Space Complexity**: O(1) - fixed size array of 26 integers

## Key Insight

Since removing a character requires deleting ALL its occurrences, the optimal strategy is to remove the least frequent characters entirely. Sorting the frequencies and picking the smallest `m - k` gives the minimum deletions.