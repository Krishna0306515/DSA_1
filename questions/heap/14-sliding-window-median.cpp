#include <set>
#include <vector>

using namespace std;

class Solution {
    multiset<int> lower;
    multiset<int> upper;

    void rebalance() {
        while (lower.size() > upper.size() + 1) {
            auto it = prev(lower.end());
            upper.insert(*it);
            lower.erase(it);
        }
        while (lower.size() < upper.size()) {
            auto it = upper.begin();
            lower.insert(*it);
            upper.erase(it);
        }
    }

    void insertValue(int value) {
        if (lower.empty() || value <= *prev(lower.end())) {
            lower.insert(value);
        } else {
            upper.insert(value);
        }
        rebalance();
    }

    void eraseValue(int value) {
        auto it = lower.find(value);
        if (it != lower.end()) {
            lower.erase(it);
        } else {
            it = upper.find(value);
            if (it != upper.end()) {
                upper.erase(it);
            }
        }
        rebalance();
    }

    double median() const {
        if (lower.size() > upper.size()) {
            return *prev(lower.end());
        }
        return (static_cast<long long>(*prev(lower.end())) + *upper.begin()) / 2.0;
    }

public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        vector<double> result;
        if (k <= 0 || k > static_cast<int>(nums.size())) {
            return result;
        }
        for (int i = 0; i < k; ++i) {
            insertValue(nums[i]);
        }
        result.push_back(median());
        for (int i = k; i < static_cast<int>(nums.size()); ++i) {
            eraseValue(nums[i - k]);
            insertValue(nums[i]);
            result.push_back(median());
        }
        return result;
    }
};
