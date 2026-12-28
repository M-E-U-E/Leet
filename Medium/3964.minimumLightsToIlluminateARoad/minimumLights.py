class Solution:
    def minimumLights(self, n: int, lights: List[int], radius: int) -> int:
        # Use difference array to mark positions already illuminated by existing lights
        diff = [0] * (n + 1)
        for pos in lights:
            l = max(0, pos - radius)
            r = min(n - 1, pos + radius)
            diff[l] += 1
            if r + 1 < n:
                diff[r + 1] -= 1

        lit = 0
        ans = 0
        i = 0
        while i < n:
            lit += diff[i]
            if lit == 0:
                # Position i is dark. Place a new light at i + radius to maximize coverage.
                # This light covers [i, i + 2*radius] (clamped to [0, n-1]).
                ans += 1
                # Move past the coverage of this new light
                i = i + 2 * radius + 1
            else:
                i += 1
        return ans