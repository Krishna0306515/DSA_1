#include <queue>
using namespace std;

class MyStack {
    queue<int> values;

public:
    void push(int x) {
        values.push(x);
        for (size_t i = 1, n = values.size(); i < n; ++i) {
            values.push(values.front());
            values.pop();
        }
    }

    int pop() {
        if (values.empty()) return -1;
        int value = values.front();
        values.pop();
        return value;
    }

    int top() const {
        return values.empty() ? -1 : values.front();
    }

    bool empty() const {
        return values.empty();
    }
};
