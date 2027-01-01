// Pushed: 2027-01-01 16:51:32 UTC
// Difficulty: Medium
// Runtime: 43 ms
// Memory: 104.8 MB


class Solution {
public:
    int minimumLines(vector<vector<int>>& stockPrices) {
        sort(stockPrices.begin(), stockPrices.end());

        int n = stockPrices.size();

        if (n <= 2) return n - 1;

        int cnt = 1;

        long long dx1 = stockPrices[1][0] - stockPrices[0][0];
        long long dy1 = stockPrices[1][1] - stockPrices[0][1];

        for (int i = 2; i < n; i++) {
            long long dx2 = stockPrices[i][0] - stockPrices[i - 1][0];
            long long dy2 = stockPrices[i][1] - stockPrices[i - 1][1];

            if (dy1 * dx2 != dy2 * dx1) {
                cnt++;
            }

            dx1 = dx2;
            dy1 = dy2;
        }

        return cnt;
    }
};
