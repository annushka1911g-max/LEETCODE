
class Solution {
public:
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        int n = s.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int bit = 1 << (s[i] - 'a');
            prefix[i + 1] = prefix[i] ^ bit;
        }
        vector<bool> ans;
        for (auto& q : queries) {
            int l = q[0];
            int r = q[1];
            int k = q[2];
            int mask = prefix[r + 1] ^ prefix[l];
            int odd = __builtin_popcount(mask);
            int changes = odd / 2;
            ans.push_back(changes <= k);
        }
        return ans;
    }
};
