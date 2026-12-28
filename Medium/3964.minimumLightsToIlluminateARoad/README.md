# 3964. Minimum Lights to Illuminate a Road

**Difficulty**: Hard  
**LeetCode Link**: [Minimum Lights to Illuminate a Road - LeetCode](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/)

## Problem Description

You are given a road of length `n` represented by a 0-indexed array `lights` of length `n`, where `lights[i]` is the position of a light, and an integer `radius`. Each light at position `i` can illuminate the interval `[i - radius, i + radius]` (clamped to `[0, n-1]`).

Return the minimum number of additional lights needed to illuminate the entire road. If it is impossible to illuminate the entire road, return `-1`.

## Approach

The solution uses a **difference array** to efficiently track which positions are already illuminated, then a **greedy algorithm** to cover remaining dark segments.

### Step 1: Difference Array for Existing Lights

- Create a difference array `diff` of length `n + 1` initialized to 0.
- For each existing light at position `pos` with power `radius`:
  - Left boundary: `l = max(0, pos - radius)`
  - Right boundary: `r = min(n - 1, pos + radius)`
  - `diff[l] += 1`
  - `diff[r + 1] -= 1` (if `r + 1 < n`)
- Compute prefix sums to get a `lit` array where `lit[i] > 0` means position `i` is already illuminated.

### Step 2: Greedy Coverage of Dark Runs

- Scan through the road to find maximal contiguous dark runs (positions where `lit[i] == 0`).
- For each dark run of length `len`, the minimum additional lights needed is `ceil(len / 3)`, which equals `(len + 2) // 3` in integer arithmetic.
- This works because a newly placed light at position `p` can illuminate positions `[p - radius, p + radius]`, and with optimal placement, each new light can cover at most 3 positions (the light's position and one on each side).

### Step 3: Return Result

- Sum up all the additional lights needed for dark runs.
- If at any point an isolated dark position cannot be covered, return `-1`.
- Otherwise return the total count.

## Complexity

- **Time Complexity**: O(n) — one pass to build the difference array, one pass for prefix sums, one pass for greedy covering.
- **Space Complexity**: O(n) — for the difference array and lit status.

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `n = 6, lights = [2, 4], radius = 1` | `1` | Light at 2 covers [1,3], light at 4 covers [3,5]. Position 0 is dark. One light at position 0 covers [0,1] — total 1 additional light. |
| `n = 5, lights = [0, 4], radius = 0` | `-1` | Each light only covers its own position. Positions 1 and 2 and 3 are dark and cannot be covered sufficiently. |
| `n = 1, lights = [], radius = 0` | `-1` | No lights, single position cannot be illuminated. |

## References

- [Minimum Lights to Illuminate a Road - LeetCode](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/)
- [Minimum Lights to Illuminate a Road - Difference Array + Greedy Coverage](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/solutions/8384762/difference-array-greedy-coverage-by-krut-m27i)
- [Minimum Lights to Illuminate a Road - Difference Array by amitksingh](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/solutions/8347429/difference-array-by-amitksingh_mnnit-0i07)