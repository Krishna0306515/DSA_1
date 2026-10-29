#include <vector>
using namespace std;

class ArrayQueue {
    vector<int> data;
    size_t head = 0;
    size_t count = 0;

public:
    explicit ArrayQueue(size_t capacity) : data(capacity) {}

    bool enqueue(int value) {
        if (count == data.size()) return false;
        data[(head + count) % data.size()] = value;
        ++count;
        return true;
    }

    int dequeue() {
        if (empty()) return -1;
        int value = data[head];
        head = (head + 1) % data.size();
        --count;
        return value;
    }

    int front() const {
        return empty() ? -1 : data[head];
    }

    bool empty() const {
        return count == 0;
    }
};
