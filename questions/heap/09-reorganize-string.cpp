#include <queue>
#include <string>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    string reorganizeString(string s) {
        vector<int> frequency(256, 0);
        for (unsigned char character : s) {
            ++frequency[character];
        }
        priority_queue<pair<int, unsigned char>> heap;
        for (int character = 0; character < 256; ++character) {
            if (frequency[character] > 0) {
                heap.push({frequency[character], static_cast<unsigned char>(character)});
            }
        }
        string result;
        pair<int, unsigned char> previous = {0, 0};
        while (!heap.empty()) {
            auto current = heap.top();
            heap.pop();
            result.push_back(static_cast<char>(current.second));
            --current.first;
            if (previous.first > 0) {
                heap.push(previous);
            }
            previous = current;
        }
        return result.size() == s.size() ? result : "";
    }
};
