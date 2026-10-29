#include <algorithm>
#include <stack>
#include <utility>

using namespace std;

class MinStack {
    stack<pair<int, int>> values;

public:
    void push(int val) {
        int currentMin = values.empty() ? val : min(val, values.top().second);
        values.push({val, currentMin});
    }

    void pop() {
        if (!values.empty()) values.pop();
    }

    int top() {
        return values.top().first;
    }

    int getMin() {
        return values.top().second;
    }
};
