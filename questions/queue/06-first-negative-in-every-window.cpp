#include <deque>
#include <vector>
using namespace std;

vector<int> firstNegInt(vector<int>& arr, int k) {
    vector<int> result;
    if (k <= 0 || k > static_cast<int>(arr.size())) return result;
    deque<int> negatives;
    for (int i = 0; i < static_cast<int>(arr.size()); ++i) {
        if (arr[i] < 0) negatives.push_back(i);
        while (!negatives.empty() && negatives.front() <= i - k) negatives.pop_front();
        if (i >= k - 1) result.push_back(negatives.empty() ? 0 : arr[negatives.front()]);
    }
    return result;
}
