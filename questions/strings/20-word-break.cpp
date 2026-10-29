#include <string>
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool wordBreak(std::string s, std::vector<std::string>& wordDict) {
        std::unordered_set<std::string> words(wordDict.begin(), wordDict.end());
        std::size_t maxLength = 0;
        for (const std::string& word : wordDict) {
            if (word.size() > maxLength) {
                maxLength = word.size();
            }
        }

        std::vector<bool> reachable(s.size() + 1, false);
        reachable[0] = true;
        for (std::size_t end = 1; end <= s.size(); ++end) {
            const std::size_t earliest =
                end > maxLength ? end - maxLength : 0;
            for (std::size_t start = end; start > earliest; --start) {
                const std::size_t begin = start - 1;
                if (reachable[begin] &&
                    words.find(s.substr(begin, end - begin)) != words.end()) {
                    reachable[end] = true;
                    break;
                }
            }
        }
        return reachable[s.size()];
    }
};
