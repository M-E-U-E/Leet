# 1791. Find Center of Star Graph

**Difficulty**: Easy  
**LeetCode Link**: [Find Center of Star Graph - LeetCode](https://leetcode.com/problems/find-center-of-star-graph/)

## Problem Description

There is an undirected star graph consisting of `n` nodes labeled from `1` to `n`. A star graph is a graph where there is one central node and exactly `n - 1` edges connecting the central node to every other node.

You are given a 2D integer array `edges` where each `edges[i] = [uᵢ, vᵢ]` indicates that there is an edge between nodes `uᵢ` and `vᵢ`. Return the center of the star graph.

## Approach

This problem can be solved with an **O(1) observation**: In a star graph, the center node appears in every edge. Since the first two edges must both contain the center, we can simply check which node from the first edge appears in the second edge.

1. Take the first edge `edges[0] = [a, b]`
2. Take the second edge `edges[1] = [c, d]`
3. If `a == c` or `a == d`, then `a` is the center
4. Otherwise, `b` is the center

This works because in a valid star graph, the center must appear in every edge, so it must appear in both the first and second edges.

## Complexity

- **Time Complexity**: O(1) — only check the first two edges
- **Space Complexity**: O(1) — no extra space needed

## Example

| Input | Output | Explanation |
|-------|--------|-------------|
| `edges = [[1,2],[2,3],[2,4]]` | `2` | Node 2 is connected to every other node, so it's the center. |
| `edges = [[1,2],[5,1],[1,3],[1,4]]` | `1` | Node 1 is connected to every other node, so it's the center. |

## References

- [Find Center of Star Graph - LeetCode](https://leetcode.com/problems/find-center-of-star-graph/)
- [LeetCode Solution](https://github.com/doocs/leetcode/blob/main/solution/1-99/1791.Find%20Center%20of%20Star%20Graph/README_EN.md)
