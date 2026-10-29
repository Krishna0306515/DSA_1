#include <functional>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    long long connectSticks(vector<int>& sticks) {
        priority_queue<long long, vector<long long>, greater<long long>> heap;
        for (int stick : sticks) {
            heap.push(stick);
        }
        long long cost = 0;
        while (heap.size() > 1) {
            long long combined = heap.top();
            heap.pop();
            combined += heap.top();
            heap.pop();
            cost += combined;
            heap.push(combined);
        }
        return cost;
    }
};
