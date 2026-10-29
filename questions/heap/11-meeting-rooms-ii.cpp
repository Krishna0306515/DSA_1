#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        priority_queue<int, vector<int>, greater<int>> endTimes;
        for (const auto& interval : intervals) {
            if (!endTimes.empty() && endTimes.top() <= interval[0]) {
                endTimes.pop();
            }
            endTimes.push(interval[1]);
        }
        return static_cast<int>(endTimes.size());
    }
};
