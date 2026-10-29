#include <algorithm>
#include <string>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        vector<pair<char, int>> characters;
        for (int i = 0; i < 256; ++i) {
            int count = 0;
            for (unsigned char character : s) {
                if (character == i) {
                    ++count;
                }
            }
            if (count > 0) {
                characters.emplace_back(static_cast<char>(i), count);
            }
        }
        sort(characters.begin(), characters.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });
        string result;
        result.reserve(s.size());
        for (const auto& entry : characters) {
            result.append(entry.second, entry.first);
        }
        return result;
    }
};
