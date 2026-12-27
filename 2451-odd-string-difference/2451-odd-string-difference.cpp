
class Solution {
public:
    string oddString(vector<string>& words) {
        int n = words.size();
        int m = words[0].size();
        vector<vector<int>> diff(n);
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < m; j++) {
                diff[i].push_back(
                    words[i][j] - words[i][j - 1]
                );
            }
        }
        if (diff[0] == diff[1]) {
            for (int i = 2; i < n; i++) {
                if (diff[i] != diff[0]) {
                    return words[i];
                }
            }
        }
        else if (diff[0] == diff[2]) {
            return words[1];
        }
        else {
            return words[0];
        }
        return "";
    }
};
