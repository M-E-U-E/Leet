# 3894. Traffic Signal Color

**Difficulty**: Easy  
**LeetCode Link**: [Traffic Signal Color - LeetCode](https://leetcode.com/problems/traffic-signal-color/)

## Problem Description

You are given an integer `timer` representing the remaining seconds on a traffic light. Based on the value of `timer`, return the current color of the traffic light according to the following rules:

| Condition | Return Value |
|-----------|-------------|
| `timer == 0` | `"Green"` |
| `timer == 30` | `"Orange"` |
| `30 < timer ≤ 90` | `"Red"` |
| otherwise | `"Invalid"` |

## Approach

This is a straightforward conditional problem. The traffic light has three states based on the timer value:

- **Green**: When `timer == 0`, the light just turned green.
- **Orange**: When `timer == 30`, the light is at the halfway point of the green phase about to turn orange.
- **Red**: When `30 < timer ≤ 90`, the light is in the red phase.
- **Invalid**: For any other value (negative, > 90, or not matching the exact conditions).

The solution simply checks these conditions in order and returns the corresponding color string.

## Complexity

- **Time Complexity**: O(1) — only a few constant-time conditional checks.
- **Space Complexity**: O(1) — no additional space used.

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `0` | `"Green"` | Timer is 0, light is green |
| `30` | `"Orange"` | Timer is exactly 30, light is orange |
| `60` | `"Red"` | Timer is between 30 and 90, light is red |
| `100` | `"Invalid"` | Timer is greater than 90 |
| `-5` | `"Invalid"` | Timer is negative |

## References

- [Traffic Signal Color - LeetCode](https://leetcode.com/problems/traffic-signal-color/)
- [Traffic Signal Color - In-Depth Explanation](https://algo.monster/liteproblems/3894)