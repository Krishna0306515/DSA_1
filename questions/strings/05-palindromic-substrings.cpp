#include <string>

class Solution {
public:
    int countSubstrings(std::string s) {
        int count = 0;
        for (int center = 0; center < static_cast<int>(s.size()); ++center) {
            count += expand(s, center, center);
            count += expand(s, center, center + 1);
        }
        return count;
    }

private:
    int expand(const std::string& s, int left, int right) {
        int count = 0;
        while (left >= 0 && right < static_cast<int>(s.size()) &&
               s[left] == s[right]) {
            ++count;
            --left;
            ++right;
        }
        return count;
    }
};
