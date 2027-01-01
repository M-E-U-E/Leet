# 278. First Bad Version

**Difficulty**: Easy  
**LeetCode Link**: [First Bad Version - LeetCode](https://leetcode.com/problems/first-bad-version/)

## Problem Description

You are a product developer working on a team. The company you work for has `n` product versions, labeled `1` through `n`. One of them is **bad**, and you don't know which one.

You have a `bool isBadVersion(int version)` API that returns `true` if the given version is bad, otherwise it returns `false`.

You are given `n` and must find the **first bad version**. You are guaranteed that the bad version exists and that all versions after it are also bad.

Given that `isBadVersion` returns `false` for versions before the first bad version and `true` for the first bad version and all versions after it, the versions form a monotonic predicate — which makes **binary search** the natural fit.

## Approach

Binary search over the version range `[1, n]`:

1. Set `l = 1`, `r = n`
2. Compute `mid = l + (r - l) / 2`
3. If `isBadVersion(mid)` is `true`, the first bad version is at or before `mid`, so set `r = mid`
4. Otherwise the first bad version is strictly after `mid`, so set `l = mid + 1`
5. When `l == r`, that index is the first bad version

## Complexity

- **Time Complexity**: O(log n) — each iteration halves the search range
- **Space Complexity**: O(1)

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `n = 5, bad = 2` | `2` | Version 1 is good, version 2 is bad, so 2 is the first bad version. |
| `n = 1, bad = 1` | `1` | The only version is bad. |

## References

- [First Bad Version - LeetCode](https://leetcode.com/problems/first-bad-version/)
- [LeetCode Solution](https://github.com/doocs/leetcode/blob/main/solution/201-300/278.First%20Bad%20Version/README_EN.md)
