#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long

class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        int n = s.size();

        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> cnt;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) cnt.push_back(freq[i]);
        }

        sort(cnt.begin(), cnt.end());

        int m = cnt.size();
        if (m <= k) return 0;

        int ans = 0;
        int remove = m - k;
        for (int i = 0; i < remove; i++) {
            ans += cnt[i];
        }

        return ans;
    }
};