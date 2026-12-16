
class Solution {
public:
    string s;
    int dp[10][1024][2][2];

    int solve(int pos, int mask, int tight, int started) {

        if (pos == s.size()) {
            return started ? 1 : 0;
        }

        int &res = dp[pos][mask][tight][started];

        if (res != -1) {
            return res;
        }

        res = 0;

        int limit = tight ? s[pos] - '0' : 9;

        for (int digit = 0; digit <= limit; digit++) {

            int newTight = tight && (digit == limit);

            if (!started && digit == 0) {
                res += solve(pos + 1, mask, newTight, 0);
            }
            else {

                if (mask & (1 << digit)) {
                    continue;
                }

                res += solve(
                    pos + 1,
                    mask | (1 << digit),
                    newTight,
                    1
                );
            }
        }

        return res;
    }

    int countSpecialNumbers(int n) {

        s = to_string(n);

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 1, 0);
    }
};
