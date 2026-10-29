#include <string>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    string decodeString(string s) {
        vector<pair<string, int>> contexts;
        string current;
        int repeat = 0;
        for (char c : s) {
            if (c >= '0' && c <= '9') {
                repeat = repeat * 10 + (c - '0');
            } else if (c == '[') {
                contexts.push_back({current, repeat});
                current.clear();
                repeat = 0;
            } else if (c == ']') {
                auto context = contexts.back();
                contexts.pop_back();
                string expanded;
                for (int i = 0; i < context.second; ++i) expanded += current;
                current = context.first + expanded;
            } else {
                current.push_back(c);
            }
        }
        return current;
    }
};
