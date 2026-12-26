# 3842. Toggle Light Bulbs

**Difficulty**: Easy  
**LeetCode Link**: [Toggle Light Bulbs - LeetCode](https://leetcode.com/problems/toggle-light-bulbs/)

## Problem Description

You are given an array `bulbs` of integers (each between 1 and 100). There are 100 light bulbs numbered 1 → 100, all initially off. For each element `bulbs[i]` you toggle the state of that bulb: if it's off, turn it on; if it's on, turn it off. After processing the whole array, return the list of bulb numbers that are **on**, sorted in ascending order. If no bulb is on, return an empty list.

## Approach

**Key Insight**: A bulb toggled an odd number of times ends up **on**; an even number of toggles leaves it **off**. Since bulb numbers are limited to 1–100, we can track states with a fixed-size array.

**Algorithm**:
1. Initialize a boolean array `on` of size 101 (indices 1–100) to `False` (all bulbs start off).
2. For each bulb number `b` in the input array, toggle its state: `on[b] = not on[b]`.
3. After processing all elements, collect all indices `i` (from 1 to 100) where `on[i]` is `True`.
4. The natural index order already gives ascending order, so no additional sorting is needed.

**Why this works**: Each press flips the bulb's state. After all presses, a bulb is on iff it was pressed an odd number of times. The boolean array tracks the current state of each bulb efficiently.

## Complexity

- **Time Complexity**: O(n + 100) = O(n) — one pass through the input array plus a constant 100-element scan.
- **Space Complexity**: O(100) = O(1) — fixed-size boolean array regardless of input size.

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `[10, 30, 20, 10]` | `[20, 30]` | Toggle: 10→on, 30→on, 20→on, 10→off → Bulbs 20 and 30 remain on |

## References

- [Toggle Light Bulbs - LeetCode](https://leetcode.com/problems/toggle-light-bulbs/)
- [Toggle Light Bulbs - In-Depth Explanation](https://algo.monster/liteproblems/3842)