#include <algorithm>
#include <iterator>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

class TimeMap {
    std::unordered_map<std::string, std::vector<std::pair<int, std::string>>> values;

public:
    void set(std::string key, std::string value, int timestamp) {
        values[key].emplace_back(timestamp, std::move(value));
    }

    std::string get(std::string key, int timestamp) {
        const auto it = values.find(key);
        if (it == values.end()) {
            return "";
        }
        const auto& entries = it->second;
        const auto pos = std::upper_bound(
            entries.begin(), entries.end(), timestamp,
            [](int time, const std::pair<int, std::string>& entry) {
                return time < entry.first;
            });
        return pos == entries.begin() ? "" : std::prev(pos)->second;
    }
};
