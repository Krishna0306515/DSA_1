#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        if (tasks.empty()) return 0;
        vector<int> frequency(256, 0);
        int highest = 0, countHighest = 0;
        for (unsigned char task : tasks) highest = max(highest, ++frequency[task]);
        for (int value : frequency) {
            if (value == highest) ++countHighest;
        }
        return max(static_cast<int>(tasks.size()), (highest - 1) * (n + 1) + countHighest);
    }
};
