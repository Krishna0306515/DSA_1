#include <string>

class Solution {
public:
    int repeatedStringMatch(std::string a, std::string b) {
        if (b.empty()) {
            return 0;
        }
        if (a.empty()) {
            return -1;
        }

        std::string repeated = a;
        int count = 1;
        while (repeated.size() < b.size()) {
            repeated += a;
            ++count;
        }
        if (repeated.find(b) != std::string::npos) {
            return count;
        }
        repeated += a;
        return repeated.find(b) != std::string::npos ? count + 1 : -1;
    }
};
