
class Solution {
public:
    vector<long long> getDistances(vector<int>& arr) {
        int n = arr.size();

        vector<long long> ans(n, 0);

        unordered_map<int, long long> count;
        unordered_map<int, long long> sum;

        for (int i = 0; i < n; i++) {
            int x = arr[i];

            ans[i] += 1LL * i * count[x] - sum[x];

            count[x]++;
            sum[x] += i;
        }

        count.clear();
        sum.clear();

        for (int i = n - 1; i >= 0; i--) {
            int x = arr[i];

            ans[i] += sum[x] - 1LL * i * count[x];

            count[x]++;
            sum[x] += i;
        }

        return ans;
    }
};
