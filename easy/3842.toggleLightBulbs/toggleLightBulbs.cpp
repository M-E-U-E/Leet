#include <stack>
#include <vector>
#define ll long long
#define endl "\n"
using namespace std;

class Solution {
    public:
        vector<int> toggleLightBulbs(vector<int>& bulbs) {
            vector<bool> on(101, false);
            vector<int> ans;
            for (int i = 0; i < (int)bulbs.size(); ++i) {
                on[bulbs[i]] = !on[bulbs[i]];
            }
            for (int i = 1; i <= 100; ++i) {
                if (on[i]) {
                    ans.push_back(i);
                }
            }
            return ans;
        }
    };