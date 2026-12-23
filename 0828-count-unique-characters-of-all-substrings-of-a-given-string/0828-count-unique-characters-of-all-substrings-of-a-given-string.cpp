
class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        vector<vector<int>> pos(26);
        for (int i = 0; i < n; i++) {
            pos[s[i] - 'A'].push_back(i);
        }

        long long ans = 0;

        for (int i = 0; i < 26; i++) {
            int m = pos[i].size();

            for (int j = 0; j < m; j++) {
                int prev = (j == 0) ? -1 : pos[i][j - 1];
                int next = (j == m - 1) ? n : pos[i][j + 1];
                long long left = pos[i][j] - prev;
                long long right = next - pos[i][j];

                ans += left * right;
            }
        }

        return (int)ans;
    }
};
