#include <string>
#include <vector>

class Solution {
public:
    bool isPrefixString(std::string s, std::vector<std::string>& words) {
        std::string acc_str = "";
        int idx = 0;
        int max_len = static_cast<int>(words.size());
        while (idx < max_len && acc_str.length() < s.length()) {
            acc_str += words[idx];
            idx++;
        }
        return acc_str == s;
    }
};