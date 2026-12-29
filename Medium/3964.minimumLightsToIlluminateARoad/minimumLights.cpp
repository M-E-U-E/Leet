#include <algorithm>
#include <vector>
#define ll long long
#define endl "\n"
using namespace std;

class Solution {
    public:
        int minimumLights(int n, vector<int>& lights, int radius) {
            // Step 1: Use difference array to mark positions already illuminated by existing lights
            vector<int> diff(n + 1, 0);
            for (int pos : lights) {
                int l = max(0, pos - radius);
                int r = min(n - 1, pos + radius);
                diff[l]++;
                if (r + 1 < n) diff[r + 1]--;
            }

            // Compute prefix sums to get lit status
            int lit = 0;
            int ans = 0;
            int i = 0;
            while (i < n) {
                lit += diff[i];
                if (lit == 0) {
                    // Position i is dark. Place a new light at i + radius to maximize coverage.
                    // This light covers [i, i + 2*radius] (clamped to [0, n-1]).
                    ans++;
                    // Move past the coverage of this new light
                    i = i + 2 * radius + 1;
                } else {
                    i++;
                }
            }
            return ans;
        }
    };