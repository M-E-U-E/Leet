# 672. Bulb Switcher II

**Difficulty**: Medium  
**LeetCode Link**: [Bulb Switcher II - LeetCode](https://leetcode.com/problems/bulb-switcher-ii/)

## Problem Description

There are $n$ bulbs that are initially all ON. You have a dashboard with 4 buttons:
1. **Button 1**: Flips the status of all bulbs.
2. **Button 2**: Flips the status of even-indexed bulbs.
3. **Button 3**: Flips the status of odd-indexed bulbs.
4. **Button 4**: Flips the status of bulbs with indices $3k+1$ ($1, 4, 7, \dots$).

Given $n$ bulbs and exactly $m$ presses, return the number of different possible configurations of the bulbs.

## Approach

**Mathematical Observation / Parity & Periodicity**

1. **Parity**: Pressing a button twice is same as not pressing it. We only care if each button is pressed an odd or even number of times.
2. **Periodicity**: The operations repeat every 6 bulbs. More specifically, the state of the first 3 bulbs determines everything.
3. **Small $n$ Cases**:
   - If $n=1$, only 2 states are possible (On/Off).
   - If $n=2$, 4 states are possible.
   - If $n \ge 3$, up to 8 states are possible.
4. **Small $m$ Cases**:
   - If $m=0$, only 1 state (all On).
   - If $m=1$, limited configurations based on single button presses.
   - If $m=2$, more combinations but still bounded.

## Complexity

- **Time Complexity**: $O(1)$ — constant time check of $n$ and $m$.
- **Space Complexity**: $O(1)$ — no extra space.

## References
- [Bulb Switcher II - LeetCode](https://leetcode.com/problems/bulb-switcher-ii/description)
- [Bulb Switcher II Solution - CircleCoder](https://circlecoder.com/bulb-switcher-ii)
