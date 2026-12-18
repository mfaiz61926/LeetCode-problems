class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long>P(n + 1), C(n + 1);

        for(int i = 0; i < n; i++){
            P[i + 1] = P[i] + nums[i];
        }
        for(int i = n - 1; i >= 0; i--){
            C[i] = C[i + 1] + cost[i];
        }

        vector<long long>dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for(int j = 1; j <= n; j++){
            for(int i = 0; i < j; i++){
                dp[j] = min(dp[j],  dp[i] + (P[j] - P[i] + k) * C[i]);          
            }
        }
        return dp[n];
    }
};