# 1796. Second Largest Digit in a String

**Difficulty**: Easy  
**LeetCode Link**: [Second Largest Digit in a String - LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)

## Problem Description

Given an alphanumeric string `s`, return the **second largest** numerical digit that appears in `s`, or `-1` if it does not exist.

An alphanumeric string is a string consisting of lowercase English letters and digits.

## Approach

1. **Extract and Filter**: Iterate through the string `s` to find all unique numeric digits.
2. **Sort / Find Second Max**: Store the unique digits in a set (or sorted structure). If there are fewer than 2 distinct digits, return `-1`. Otherwise, return the second largest digit.

## Complexity

- **Time Complexity**: O(N) where N is the length of string `s` — iterating through the string takes linear time, and sorting at most 10 unique digits takes O(1) time.
- **Space Complexity**: O(1) — storing at most 10 distinct digits.

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `s = "dfa12321afd"` | `2` | The digits that appear in `s` are [1, 2, 3]. The second largest digit is 2. |
| `s = "abc1111"` | `-1` | The digits that appear in `s` are [1]. There is no second largest digit. |

## References

- [Second Largest Digit in a String - LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)
- [LeetCode Solution](https://github.com/doocs/leetcode/blob/main/solution/1700-1799/1796.Second%20Largest%20Digit%20in%20a%20String/README_EN.md)
