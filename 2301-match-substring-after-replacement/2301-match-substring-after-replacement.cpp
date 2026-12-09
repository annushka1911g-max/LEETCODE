
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = s.size();
        int m = sub.size();

        bool canReplace[128][128] = {};

        for (auto &p : mappings) {
            canReplace[p[0]][p[1]] = true;
        }

        for (int i = 0; i + m <= n; i++) {

            bool match = true;

            for (int j = 0; j < m; j++) {

                char a = sub[j];
                char b = s[i + j];

                if (a != b && !canReplace[a][b]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};
