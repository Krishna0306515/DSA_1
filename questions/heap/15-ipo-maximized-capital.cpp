#include <algorithm>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        vector<pair<int, int>> projects;
        for (int i = 0; i < static_cast<int>(profits.size()); ++i) {
            projects.emplace_back(capital[i], profits[i]);
        }
        sort(projects.begin(), projects.end());
        priority_queue<int> available;
        int index = 0;
        for (int completed = 0; completed < k; ++completed) {
            while (index < static_cast<int>(projects.size()) && projects[index].first <= w) {
                available.push(projects[index].second);
                ++index;
            }
            if (available.empty() || available.top() <= 0) {
                break;
            }
            w += available.top();
            available.pop();
        }
        return w;
    }
};
