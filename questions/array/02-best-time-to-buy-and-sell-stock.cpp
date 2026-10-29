#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minimumPrice = INT_MAX;
        int bestProfit = 0;
        for (int price : prices) {
            minimumPrice = min(minimumPrice, price);
            bestProfit = max(bestProfit, price - minimumPrice);
        }
        return bestProfit;
    }
};
