#include <vector>
using namespace std;

class MyCircularQueue {
    vector<int> data;
    int head = 0;
    int count = 0;

public:
    explicit MyCircularQueue(int k) : data(k > 0 ? k : 0) {}

    bool enQueue(int value) {
        if (isFull()) return false;
        data[(head + count) % data.size()] = value;
        ++count;
        return true;
    }

    bool deQueue() {
        if (isEmpty()) return false;
        head = (head + 1) % data.size();
        --count;
        return true;
    }

    int Front() const {
        return isEmpty() ? -1 : data[head];
    }

    int Rear() const {
        return isEmpty() ? -1 : data[(head + count - 1) % data.size()];
    }

    bool isEmpty() const {
        return count == 0;
    }

    bool isFull() const {
        return count == static_cast<int>(data.size());
    }
};
