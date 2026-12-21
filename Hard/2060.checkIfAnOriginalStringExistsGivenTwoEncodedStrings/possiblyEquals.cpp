#include<unordered_set>
#include<vector>
#include<string>
#include<cctype>
#define ll long long
#define endl "\n"
using namespace std;

class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        vector<vector<unordered_set<int>>> memo(n + 1, vector<unordered_set<int>>(m + 1));
        return solve(s1, s2, 0, 0, 0, memo);
    }

private:
    bool solve(const string& s1, const string& s2, int i, int j, int diff, vector<vector<unordered_set<int>>>& memo) {
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }
        if (memo[i][j].count(diff)) {
            return false;
        }

        if (i < s1.size() && isdigit(s1[i])) {
            int val = 0;
            int k = i;
            while (k < s1.size() && isdigit(s1[k])) {
                val = val * 10 + (s1[k] - '0');
                if (val > 1000) break;
                if (solve(s1, s2, k + 1, j, diff + val, memo)) return true;
                k++;
            }
        } else if (j < s2.size() && isdigit(s2[j])) {
            int val = 0;
            int k = j;
            while (k < s2.size() && isdigit(s2[k])) {
                val = val * 10 + (s2[k] - '0');
                if (val > 1000) break;
                if (solve(s1, s2, i, k + 1, diff - val, memo)) return true;
                k++;
            }
        } else if (diff > 0) {
            if (j < s2.size() && !isdigit(s2[j])) {
                if (solve(s1, s2, i, j + 1, diff - 1, memo)) return true;
            }
        } else if (diff < 0) {
            if (i < s1.size() && !isdigit(s1[i])) {
                if (solve(s1, s2, i + 1, j, diff + 1, memo)) return true;
            }
        } else {
            if (i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
                if (solve(s1, s2, i + 1, j + 1, 0, memo)) return true;
            }
        }

        memo[i][j].insert(diff);
        return false;
    }
};
