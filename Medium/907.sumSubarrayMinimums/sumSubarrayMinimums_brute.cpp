#include <algorithm>
#include <vector>
#define ll long long
#define endl "\n"
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        const int MOD = 1e9 + 7;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int min_val = arr[i];
            for (int j = i; j < n; j++) {
                min_val = min(min_val, arr[j]);
                ans = (ans + min_val) % MOD;
            }
        }

        return (int)ans;
    }
};