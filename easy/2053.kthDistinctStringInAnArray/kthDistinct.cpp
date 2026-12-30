#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

#define ll long long
#define endl "\n"

class Solution {
    public:
        string kthDistinct(vector<string>& arr, int k) {
            unordered_map<string, int> cnt;
            for (auto& s : arr) {
                cnt[s]++;
            }
            for (auto& s : arr) {
                if (cnt[s] == 1) {
                    if (--k == 0) return s;
                }
            }
            return "";
        }
    };