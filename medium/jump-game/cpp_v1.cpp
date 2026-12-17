// Pushed: 2026-12-17 08:44:10 UTC
// Difficulty: Medium
// Runtime: 554 ms
// Memory: 55.8 MB


class Solution {
public:
    int solve(int i, int n, vector<int>& nums, vector<int>& dp) {
        
        if(i >= n-1) return 1;

        if(dp[i] != -1) return dp[i];

        for(int j = 1; j <= nums[i]; j++) {
            if(solve(i+j, n, nums, dp)) {
                return dp[i] = 1;
            }
        }

        return dp[i] = 0;
    }

    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);

        return solve(0, n, nums, dp);
    }
};
