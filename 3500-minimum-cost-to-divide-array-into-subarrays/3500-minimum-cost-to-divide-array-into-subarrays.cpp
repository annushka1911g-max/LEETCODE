class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNums(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {

                long long numSum = prefixNums[i];
                long long costSum = prefixCost[i] - prefixCost[j];

                long long currentCost =
                    dp[j] +
                    (numSum + k) * costSum +
                    1LL * k * (prefixCost[n] - prefixCost[i]);

                dp[i] = min(dp[i], currentCost);
            }
        }

        return dp[n];
    }
};