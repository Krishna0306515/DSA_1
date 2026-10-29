#include <array>
#include <queue>
#include <string>
using namespace std;

string firstNonRepeating(string stream) {
    array<int, 256> frequency{};
    queue<unsigned char> candidates;
    string result;
    result.reserve(stream.size());
    for (unsigned char ch : stream) {
        ++frequency[ch];
        candidates.push(ch);
        while (!candidates.empty() && frequency[candidates.front()] > 1) candidates.pop();
        result.push_back(candidates.empty() ? '#' : static_cast<char>(candidates.front()));
    }
    return result;
}
