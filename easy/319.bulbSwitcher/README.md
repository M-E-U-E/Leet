# 319. Bulb Switcher

**Difficulty**: Easy  
**LeetCode Link**: [Bulb Switcher - LeetCode](https://leetcode.com/problems/bulb-switcher/)

## Problem Description

There are `n` bulbs that are initially off. You first turn on all the bulbs, then you toggle every second bulb, then every third bulb, and so on.

More formally:
- In round `i` (where `i` goes from 1 to `n`), you toggle every `i`-th bulb.
- Toggling means turning on a bulb if it's off, or turning it off if it's on.
- After completing `n` rounds, return the number of bulbs that are on.

## Approach

**Mathematical Observation**

The key insight: A bulb at position `k` is toggled once for each divisor of `k`. Since bulbs start off, a bulb ends **on** iff it is toggled an **odd** number of times.

**Why only perfect squares stay on:**
- Most numbers have divisors that come in pairs (e.g., 12 → 1·12, 2·6, 3·4), giving an even count.
- Perfect squares have one unpaired divisor (the square root), so they are toggled an odd number of times.

Therefore, after `n` rounds, exactly the bulbs whose positions are perfect squares remain on.

**Result**: The number of bulbs on equals the count of perfect squares ≤ `n`, which is `⌊√n⌋` (integer square root of `n`).

## Complexity

- **Time Complexity**: O(1) — just compute `int(sqrt(n))`
- **Space Complexity**: O(1) — no extra space needed

## References
- [Bulb Switcher - LeetCode](https://leetcode.com/problems/bulb-switcher/)
- [Bulb Switcher - In-Depth Explanation](https://algo.monster/liteproblems/319)

## Example

| n | Output | Explanation |
|---|--------|-------------|
| 3 | 1 | Only bulb 1 stays on |
| 0 | 0 | No bulbs |
| 1 | 1 | Bulb 1 stays on |
