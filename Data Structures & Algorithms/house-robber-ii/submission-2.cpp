class Solution {
   public:
    int solve(int idx, vector<int>& nums, int n, int first,vector<vector<int>>& dp) {
        if (idx >= n) return 0;
        if(dp[idx][first]!=-1) return dp[idx][first];

        int notpick = solve(idx + 1, nums, n, first,dp);
        if (idx == n - 1 && first) return dp[idx][first]=notpick;

        int pick = 0;
        if (idx == 0) {
            pick = nums[idx] + solve(idx + 2, nums, n, 1,dp);
        } else {
            pick = nums[idx] + solve(idx + 2, nums, n, first,dp);
        }
        return dp[idx][first]=max(notpick, pick);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(2,-1));
        solve(0,nums,n,0,dp);
        return dp[0][0];
    }
};
