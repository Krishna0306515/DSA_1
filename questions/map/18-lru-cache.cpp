#include <list>
#include <unordered_map>
#include <utility>

class LRUCache {
    int capacity;
    std::list<std::pair<int, int>> entries;
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> positions;

public:
    explicit LRUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        const auto it = positions.find(key);
        if (it == positions.end()) {
            return -1;
        }
        entries.splice(entries.begin(), entries, it->second);
        return it->second->second;
    }

    void put(int key, int value) {
        const auto it = positions.find(key);
        if (it != positions.end()) {
            it->second->second = value;
            entries.splice(entries.begin(), entries, it->second);
            return;
        }
        if (capacity <= 0) {
            return;
        }
        if (static_cast<int>(entries.size()) == capacity) {
            positions.erase(entries.back().first);
            entries.pop_back();
        }
        entries.emplace_front(key, value);
        positions[key] = entries.begin();
    }
};
