#include <sstream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool wordPattern(std::string pattern, std::string s) {
        std::istringstream input(s);
        std::vector<std::string> words;
        std::string word;
        while (input >> word) {
            words.push_back(word);
        }
        if (words.size() != pattern.size()) {
            return false;
        }
        std::unordered_map<char, std::string> patternToWord;
        std::unordered_set<std::string> usedWords;
        for (std::size_t i = 0; i < pattern.size(); ++i) {
            const auto it = patternToWord.find(pattern[i]);
            if (it == patternToWord.end()) {
                if (!usedWords.insert(words[i]).second) {
                    return false;
                }
                patternToWord[pattern[i]] = words[i];
            } else if (it->second != words[i]) {
                return false;
            }
        }
        return true;
    }
};
