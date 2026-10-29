#include <sstream>
#include <string>
#include <vector>

class Solution {
public:
    std::string reverseWords(std::string s) {
        std::istringstream input(s);
        std::vector<std::string> words;
        std::string word;
        while (input >> word) {
            words.push_back(word);
        }

        std::string result;
        for (auto it = words.rbegin(); it != words.rend(); ++it) {
            if (!result.empty()) {
                result += ' ';
            }
            result += *it;
        }
        return result;
    }
};
