#include <vector>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> waits(temperatures.size(), 0);
        vector<int> indices;
        for (int i = 0; i < static_cast<int>(temperatures.size()); ++i) {
            while (!indices.empty() && temperatures[indices.back()] < temperatures[i]) {
                int previous = indices.back();
                indices.pop_back();
                waits[previous] = i - previous;
            }
            indices.push_back(i);
        }
        return waits;
    }
};
