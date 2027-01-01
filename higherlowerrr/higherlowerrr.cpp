
class Solution {
public:
    int dp[201][201];

    int solve(int start, int end) {

        // Only one number left, no money needed
        if (start >= end) {
            return 0;
        }

        // If already calculated
        if (dp[start][end] != -1) {
            return dp[start][end];
        }

        int ans = INT_MAX;

        // Try every possible guess
        for (int i = start; i <= end; i++) {

            int left = solve(start, i - 1);
            int right = solve(i + 1, end);

            // Pay i + take the worst case
            int cost = i + max(left, right);

            ans = min(ans, cost);
        }

        return dp[start][end] = ans;
    }

    int getMoneyAmount(int n) {

        memset(dp, -1, sizeof(dp));

        return solve(1, n);
    }
};
