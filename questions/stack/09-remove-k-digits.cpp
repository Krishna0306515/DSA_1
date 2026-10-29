#include <string>

using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
        string smallest;
        for (char digit : num) {
            while (k > 0 && !smallest.empty() && smallest.back() > digit) {
                smallest.pop_back();
                --k;
            }
            smallest.push_back(digit);
        }
        while (k > 0 && !smallest.empty()) {
            smallest.pop_back();
            --k;
        }
        size_t first = smallest.find_first_not_of('0');
        if (first == string::npos) return "0";
        return smallest.substr(first);
    }
};
