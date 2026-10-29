#include <algorithm>
#include <unordered_map>
#include <vector>

using namespace std;

class FreqStack {
    unordered_map<int, int> frequency;
    vector<vector<int>> groups;
    int maxFrequency = 0;

public:
    void push(int val) {
        int currentFrequency = ++frequency[val];
        if (currentFrequency > maxFrequency) {
            maxFrequency = currentFrequency;
            groups.emplace_back();
        }
        groups[currentFrequency - 1].push_back(val);
    }

    int pop() {
        int val = groups[maxFrequency - 1].back();
        groups[maxFrequency - 1].pop_back();
        --frequency[val];
        if (groups[maxFrequency - 1].empty()) {
            groups.pop_back();
            --maxFrequency;
        }
        return val;
    }
};
