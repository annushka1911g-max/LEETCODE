
class Solution {
public:
    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {
        int n = s.size();
        vector<int> prefix(n + 1, 0);
        vector<int> left(n, -1), right(n, -1);
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + (s[i] == '*');
        }
        int last = -1;
        for (int i = 0; i < n; i++) {
            if (s[i] == '|')
                last = i;
            left[i] = last;
        }
        last = -1;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '|')
                last = i;
            right[i] = last;
        }
        vector<int> ans;
        for (auto& q : queries) {
            int l = q[0];
            int r = q[1];
            int start = right[l];
            int end = left[r];
            if (start == -1 || end == -1 || start >= end) {
                ans.push_back(0);
            }
            else {
                ans.push_back(prefix[end] - prefix[start + 1]);
            }
        }
        return ans;
    }
};
