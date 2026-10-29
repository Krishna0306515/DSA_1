#include <string>
#include <vector>

class Solution {
public:
    std::vector<int> findAnagrams(std::string s, std::string p) {
        std::vector<int> result;
        if (p.empty() || p.size() > s.size()) {
            return result;
        }

        std::vector<int> count(256, 0);
        for (unsigned char ch : p) {
            ++count[ch];
        }
        int missing = static_cast<int>(p.size());
        std::size_t left = 0;
        for (std::size_t right = 0; right < s.size(); ++right) {
            const unsigned char incoming = static_cast<unsigned char>(s[right]);
            if (count[incoming] > 0) {
                --missing;
            }
            --count[incoming];

            if (right - left + 1 > p.size()) {
                const unsigned char outgoing =
                    static_cast<unsigned char>(s[left++]);
                ++count[outgoing];
                if (count[outgoing] > 0) {
                    ++missing;
                }
            }
            if (right - left + 1 == p.size() && missing == 0) {
                result.push_back(static_cast<int>(left));
            }
        }
        return result;
    }
};
