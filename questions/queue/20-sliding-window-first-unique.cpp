#include <array>
#include <queue>
#include <string>
using namespace std;

string slidingWindowFirstUnique(const string& stream, int k) {
    if (k <= 0 || k > static_cast<int>(stream.size())) return "";
    array<int, 256> frequency{};
    queue<int> candidates;
    string result;
    result.reserve(stream.size() - k + 1);
    for (int i = 0; i < static_cast<int>(stream.size()); ++i) {
        unsigned char added = static_cast<unsigned char>(stream[i]);
        ++frequency[added];
        candidates.push(i);
        int windowStart = i - k + 1;
        if (windowStart > 0) {
            unsigned char removed = static_cast<unsigned char>(stream[windowStart - 1]);
            --frequency[removed];
        }
        while (!candidates.empty() &&
               (candidates.front() < windowStart ||
                frequency[static_cast<unsigned char>(stream[candidates.front()])] != 1)) {
            candidates.pop();
        }
        if (i >= k - 1) {
            result.push_back(candidates.empty() ? '#' : stream[candidates.front()]);
        }
    }
    return result;
}
