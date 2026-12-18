
class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            unordered_map<int, int> freq;
            int trim = 0;

            for (int j = i; j >= 1; j--) {
                int x = nums[j - 1];

                freq[x]++;

                if (freq[x] == 2) {
                    trim += 2;
                } 
                else if (freq[x] > 2) {
                    trim++;
                }

                dp[i] = min(dp[i], dp[j - 1] + k + trim);
            }
        }

        return dp[n];
    }
};
