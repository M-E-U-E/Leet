# 2262. Total Appeal of A String

**Difficulty**: Hard  
**LeetCode Link**: [Total Appeal of A String - LeetCode](https://leetcode.com/problems/total-appeal-of-a-string/)

## Problem Description

The **appeal** of a string is the number of **distinct** characters found in the string.
- For example, the appeal of `"abbca"` is `3` ('a', 'b', and 'c').

Given a string `s`, return *the total appeal of all of its substrings*.

## Approach

**Contribution Technique / Dynamic Programming**

1. Instead of generating all substrings (which takes $O(n^2)$ or $O(n^3)$ time), we calculate the contribution of each character at each position `i` ending at index `i`.
2. For each character `s[i]`, its contribution to all substrings ending at index `i` depends on the last seen position of this character.
3. If the character `s[i]` last appeared at index `last[ch]`, it appears as a new distinct character in all substrings starting from index `last[ch] + 1` up to `i`.
4. Therefore, the increase in appeal contributed by substrings ending at `i` is `i - last[ch]`.
5. We maintain a running sum `cur` of the total appeal of all substrings ending at index `i`, update `last[ch] = i`, and add `cur` to our total `ans`.

## References
- [Total Appeal of A String - LeetCode](https://leetcode.com/problems/total-appeal-of-a-string/description)
- [Total Appeal of A String - In-Depth Explanation](https://algo.monster/liteproblems/2262)

## Complexity

- **Time Complexity**: $O(n)$, where $n$ is the length of string `s`.
- **Space Complexity**: $O(1)$ (using a fixed array of size 26 for tracking last seen positions).
