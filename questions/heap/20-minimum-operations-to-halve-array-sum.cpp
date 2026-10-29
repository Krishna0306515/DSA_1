#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double> heap;
        double total = 0.0;
        for (int value : nums) {
            total += value;
            heap.push(value);
        }
        double reduction = 0.0;
        int operations = 0;
        while (reduction < total / 2.0 && !heap.empty()) {
            double largest = heap.top();
            heap.pop();
            double halved = largest / 2.0;
            reduction += halved;
            heap.push(halved);
            ++operations;
        }
        return operations;
    }
};
