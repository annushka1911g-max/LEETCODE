
class Solution {
public:
    int minCostSetTime(int startAt, int moveCost,
                       int pushCost, int targetSeconds) {
        int ans = INT_MAX;
        for (int minutes = 0; minutes <= 99; minutes++) {
            int seconds = targetSeconds - minutes * 60;
            if (seconds < 0 || seconds > 99) {
                continue;
            }
            string s = to_string(minutes * 100 + seconds);
            int cost = 0;
            int current = startAt;
            for (char ch : s) {
                int digit = ch - '0';
                if (digit != current) {
                    cost += moveCost;
                }
                cost += pushCost;
                current = digit;
            }
            ans = min(ans, cost);
        }
        return ans;
    }
};
