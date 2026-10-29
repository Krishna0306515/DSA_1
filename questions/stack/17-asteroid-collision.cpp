#include <vector>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> survivors;
        for (int asteroid : asteroids) {
            bool alive = true;
            while (alive && asteroid < 0 && !survivors.empty() && survivors.back() > 0) {
                long long leftSize = survivors.back();
                long long rightSize = -static_cast<long long>(asteroid);
                if (leftSize <= rightSize) survivors.pop_back();
                if (leftSize >= rightSize) alive = false;
            }
            if (alive) survivors.push_back(asteroid);
        }
        return survivors;
    }
};
