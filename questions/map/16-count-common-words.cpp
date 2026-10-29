#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    int countWords(std::vector<std::string>& words1, std::vector<std::string>& words2) {
        std::unordered_map<std::string, int> counts1;
        std::unordered_map<std::string, int> counts2;
        for (const std::string& word : words1) {
            ++counts1[word];
        }
        for (const std::string& word : words2) {
            ++counts2[word];
        }
        int result = 0;
        for (const auto& entry : counts1) {
            const auto it = counts2.find(entry.first);
            if (entry.second == 1 && it != counts2.end() && it->second == 1) {
                ++result;
            }
        }
        return result;
    }
};
