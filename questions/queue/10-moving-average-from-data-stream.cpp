#include <queue>

class MovingAverage {
    int capacity;
    long long sum = 0;
    std::queue<int> values;

public:
    explicit MovingAverage(int size) : capacity(size > 0 ? size : 0) {}

    double next(int value) {
        if (capacity == 0) return 0.0;
        values.push(value);
        sum += value;
        if (static_cast<int>(values.size()) > capacity) {
            sum -= values.front();
            values.pop();
        }
        return static_cast<double>(sum) / values.size();
    }
};
