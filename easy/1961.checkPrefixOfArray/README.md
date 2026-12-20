# 1961. Check If String Is a Prefix of Array

LeetCode: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/

Simple linear scan solution. Concatenate words from the array until the accumulated string length exceeds or equals the target string length, then check if it matches.

## Files
- `checkPrefixOfArray.cpp` - C++ implementation using `std::string` concatenation with early exit
- `checkPrefixOfArray.py` - Python implementation with the same logic

## Approach
1. Initialize an empty accumulator string
2. Iterate through words in the array
3. Append each word to the accumulator
4. If the accumulator length exceeds the target string length, stop early
5. After the loop, check if the accumulator equals the target string

## Complexity
- **Time**: O(N) where N is the total characters across all words (early exit may stop sooner)
- **Space**: O(M) where M is the length of the target string `s`