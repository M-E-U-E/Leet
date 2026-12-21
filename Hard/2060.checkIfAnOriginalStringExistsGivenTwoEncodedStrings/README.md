# 2060. Check if an Original String Exists Given Two Encoded Strings

LeetCode: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/

## Approach

### Dynamic Programming
The problem can be solved using dynamic programming by exploring all possible ways to decode the compressed strings. We need to maintain the current indices in both strings and the difference in length of the uncompressed strings represented so far.

## Complexity
- **Time**: O(N * M * D) where N, M are lengths of encoded strings and D is the range of possible length differences.
- **Space**: O(N * M * D)

## Key Insight
The core challenge is that a single digit or multi-digit number in the encoded string can represent a range of lengths. We use DP to track if state `(i, j, diff)` is reachable, where `i` and `j` are indices in the encoded strings and `diff` is the length difference.
