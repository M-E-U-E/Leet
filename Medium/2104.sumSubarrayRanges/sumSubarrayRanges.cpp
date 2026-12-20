#include <stack>
#include <vector>
#define ll long long
#define endl "\n"
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());

        auto sum_min = [&](const vector<int>& a) {
            long long res = 0;
            vector<int> left(n), right(n);
            stack<int> st;
            for (int i = 0; i < n; i++) {
                while (!st.empty() && a[st.top()] >= a[i]) st.pop();
                if (st.empty()) {
                    left[i] = -1;
                } else {
                    left[i] = st.top();
                }
                st.push(i);
            }
            while (!st.empty()) st.pop();
            for (int i = n - 1; i >= 0; i--) {
                while (!st.empty() && a[st.top()] > a[i]) st.pop();
                if (st.empty()) {
                    right[i] = n;
                } else {
                    right[i] = st.top();
                }
                st.push(i);
            }
            for (int i = 0; i < n; i++) {
                res += 1LL * a[i] * (i - left[i]) * (right[i] - i);
            }
            return res;
        };

        auto sum_max = [&](const vector<int>& a) {
            long long res = 0;
            vector<int> left(n), right(n);
            stack<int> st;
            for (int i = 0; i < n; i++) {
                while (!st.empty() && a[st.top()] <= a[i]) st.pop();
                if (st.empty()) {
                    left[i] = -1;
                } else {
                    left[i] = st.top();
                }
                st.push(i);
            }
            while (!st.empty()) st.pop();
            for (int i = n - 1; i >= 0; i--) {
                while (!st.empty() && a[st.top()] < a[i]) st.pop();
                if (st.empty()) {
                    right[i] = n;
                } else {
                    right[i] = st.top();
                }
                st.push(i);
            }
            for (int i = 0; i < n; i++) {
                res += 1LL * a[i] * (i - left[i]) * (right[i] - i);
            }
            return res;
        };

        return sum_max(nums) - sum_min(nums);
    }
};