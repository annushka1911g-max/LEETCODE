#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool canMakeSubsequence(const string& s, const string& t) {
        int m = static_cast<int>(s.size());
        int n = static_cast<int>(t.size());
        if (m == 0) {
            return true;
        }

        vector<int> right_pos(m, n);
        int j = n - 1;
        for (int i = m - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                --j;
            }
            if (j < 0) {
                break;
            }
            right_pos[i] = j;
            --j;
        }

        if (right_pos[0] != n) {
            return true;
        }

        int t_idx = -1;
        for (int i = 0; i < m; ++i) {
            if (i + 1 == m) {
  
                if (t_idx + 1 < n) {
                    return true;
                }
            } else {
 
                if (right_pos[i + 1] != n && t_idx + 1 < right_pos[i + 1]) {
                    return true;
                }
            }

            int nxt = t_idx + 1;
            while (nxt < n && t[nxt] != s[i]) {
                ++nxt;
            }
            if (nxt == n) {
                break;
            }
            t_idx = nxt;
        }

        return false;
    }
};