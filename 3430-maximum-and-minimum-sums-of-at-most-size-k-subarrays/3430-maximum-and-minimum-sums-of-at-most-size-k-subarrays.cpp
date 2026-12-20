
class Solution {
public:

    long long countSubarrays(int L, int R, int k) {
        
        long long m = min(L, k);

        long long full = max(0LL, min(m, (long long)k + 1 - R));

        long long ans = full * R;

        long long start = full + 1;

        if (start <= m) {
            long long cnt = m - start + 1;

            long long first = k + 1 - start;
            long long last = k + 1 - m;

            ans += cnt * (first + last) / 2;
        }

        return ans;
    }

    long long solve(vector<int>& nums, int k, bool isMax) {
        int n = nums.size();

        vector<int> L(n), R(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {

            while (!st.empty() &&
                  (isMax ? nums[st.top()] <= nums[i]
                         : nums[st.top()] >= nums[i])) {
                st.pop();
            }

            L[i] = st.empty() ? i + 1 : i - st.top();

            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() &&
                  (isMax ? nums[st.top()] < nums[i]
                         : nums[st.top()] > nums[i])) {
                st.pop();
            }

            R[i] = st.empty() ? n - i : st.top() - i;

            st.push(i);
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long ways = countSubarrays(L[i], R[i], k);

            ans += ways * nums[i];
        }

        return ans;
    }

    long long minMaxSubarraySum(vector<int>& nums, int k) {

        long long maxSum = solve(nums, k, true);
        long long minSum = solve(nums, k, false);

        return maxSum + minSum;
    }
};
