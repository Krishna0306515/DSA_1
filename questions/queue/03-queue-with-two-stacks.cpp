#include <stack>
using namespace std;

class MyQueue {
    stack<int> incoming;
    stack<int> outgoing;

    void transfer() {
        if (outgoing.empty()) {
            while (!incoming.empty()) {
                outgoing.push(incoming.top());
                incoming.pop();
            }
        }
    }

public:
    void push(int x) {
        incoming.push(x);
    }

    int pop() {
        transfer();
        if (outgoing.empty()) return -1;
        int value = outgoing.top();
        outgoing.pop();
        return value;
    }

    int peek() {
        transfer();
        return outgoing.empty() ? -1 : outgoing.top();
    }

    bool empty() const {
        return incoming.empty() && outgoing.empty();
    }
};
