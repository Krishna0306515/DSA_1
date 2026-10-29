#include <cstdlib>
#include <unordered_map>
#include <vector>

class RandomizedSet {
    std::vector<int> values;
    std::unordered_map<int, int> positions;

public:
    RandomizedSet() = default;

    bool insert(int val) {
        if (positions.find(val) != positions.end()) {
            return false;
        }
        positions[val] = static_cast<int>(values.size());
        values.push_back(val);
        return true;
    }

    bool remove(int val) {
        const auto it = positions.find(val);
        if (it == positions.end()) {
            return false;
        }
        const int index = it->second;
        const int last = values.back();
        values[index] = last;
        positions[last] = index;
        values.pop_back();
        positions.erase(it);
        return true;
    }

    int getRandom() {
        return values[static_cast<std::size_t>(std::rand()) % values.size()];
    }
};
