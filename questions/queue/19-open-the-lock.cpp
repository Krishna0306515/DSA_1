#include <array>
#include <initializer_list>
#include <queue>
#include <string>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> blocked(deadends.begin(), deadends.end());
        const string start = "0000";
        if (blocked.count(start)) return -1;
        if (target == start) return 0;
        unordered_set<string> visited{start};
        queue<pair<string, int>> states;
        states.push(make_pair(start, 0));
        while (!states.empty()) {
            pair<string, int> state = states.front();
            states.pop();
            string code = state.first;
            int turns = state.second;
            for (int i = 0; i < 4; ++i) {
                for (int direction : {-1, 1}) {
                    string next = code;
                    next[i] = static_cast<char>('0' + (code[i] - '0' + direction + 10) % 10);
                    if (next == target) return turns + 1;
                    if (!blocked.count(next) && visited.insert(next).second) {
                        states.push(make_pair(next, turns + 1));
                    }
                }
            }
        }
        return -1;
    }
};
