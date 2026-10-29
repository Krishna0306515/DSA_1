#include <list>
#include <unordered_map>
#include <utility>

class LFUCache {
    struct Entry {
        int value;
        int frequency;
    };

    int capacity;
    int minimumFrequency;
    std::unordered_map<int, Entry> entries;
    std::unordered_map<int, std::list<int>> keysByFrequency;
    std::unordered_map<int, std::list<int>::iterator> positions;

    void touch(int key) {
        Entry& entry = entries[key];
        const int oldFrequency = entry.frequency;
        keysByFrequency[oldFrequency].erase(positions[key]);
        if (keysByFrequency[oldFrequency].empty()) {
            keysByFrequency.erase(oldFrequency);
            if (minimumFrequency == oldFrequency) {
                ++minimumFrequency;
            }
        }
        ++entry.frequency;
        keysByFrequency[entry.frequency].push_front(key);
        positions[key] = keysByFrequency[entry.frequency].begin();
    }

public:
    explicit LFUCache(int capacity) : capacity(capacity), minimumFrequency(0) {}

    int get(int key) {
        const auto it = entries.find(key);
        if (it == entries.end()) {
            return -1;
        }
        touch(key);
        return entries[key].value;
    }

    void put(int key, int value) {
        if (capacity <= 0) {
            return;
        }
        const auto it = entries.find(key);
        if (it != entries.end()) {
            it->second.value = value;
            touch(key);
            return;
        }
        if (static_cast<int>(entries.size()) == capacity) {
            auto& leastFrequent = keysByFrequency[minimumFrequency];
            const int evictedKey = leastFrequent.back();
            leastFrequent.pop_back();
            if (leastFrequent.empty()) {
                keysByFrequency.erase(minimumFrequency);
            }
            entries.erase(evictedKey);
            positions.erase(evictedKey);
        }
        entries[key] = {value, 1};
        keysByFrequency[1].push_front(key);
        positions[key] = keysByFrequency[1].begin();
        minimumFrequency = 1;
    }
};
