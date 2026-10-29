#include <queue>
#include <string>
#include <vector>
using namespace std;

vector<string> generateBinary(int n) {
    vector<string> result;
    if (n <= 0) return result;
    queue<string> numbers;
    numbers.push("1");
    for (int i = 0; i < n; ++i) {
        string current = numbers.front();
        numbers.pop();
        result.push_back(current);
        numbers.push(current + "0");
        numbers.push(current + "1");
    }
    return result;
}
