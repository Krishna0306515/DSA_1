#include <string>

using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        string remaining;
        for (char c : s) {
            if (!remaining.empty() && remaining.back() == c) {
                remaining.pop_back();
            } else {
                remaining.push_back(c);
            }
        }
        return remaining;
    }
};
