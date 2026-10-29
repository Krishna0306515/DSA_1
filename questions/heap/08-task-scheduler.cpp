#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        if (tasks.empty()) {
            return 0;
        }
        vector<int> frequency(256, 0);
        for (unsigned char task : tasks) {
            ++frequency[task];
        }
        int maximumFrequency = *max_element(frequency.begin(), frequency.end());
        int maximumCount = 0;
        for (int count : frequency) {
            if (count == maximumFrequency) {
                ++maximumCount;
            }
        }
        return max(static_cast<int>(tasks.size()),
                   (maximumFrequency - 1) * (n + 1) + maximumCount);
    }
};
