#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<queue>
#include<stack>
#include<set>
#include<map>
#include<bitset>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<cstdlib>
#include<ctime>
#include<cctype>
#include<cassert>
#include<climits>
#include<cstddef>
#include<cstdint>
#include<cstdbool>
#include<cstdarg>
using namespace std;

#define ll long long

class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        long long cur = 0;
        int last[26];
        memset(last, -1, sizeof(last));
        int n = s.size();

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';
            cur += (i - last[ch]);
            last[ch] = i;
            ans += cur;
        }

        return ans;
    }
};