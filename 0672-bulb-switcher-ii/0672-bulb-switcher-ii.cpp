
class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> configurations;
        n = min(n, 6);
        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);
            if (cnt > presses || (presses - cnt) % 2 != 0) {
                continue;
            }
            string bulbs(n, '1');
            for (int i = 0; i < n; i++) {
                int pos = i + 1;
                if (mask & 1) {
                    bulbs[i] = (bulbs[i] == '1') ? '0' : '1';
                }
                if ((mask & 2) && pos % 2 == 0) {
                    bulbs[i] = (bulbs[i] == '1') ? '0' : '1';
                }
                if ((mask & 4) && pos % 2 == 1) {
                    bulbs[i] = (bulbs[i] == '1') ? '0' : '1';
                }
                if ((mask & 8) && pos % 3 == 1) {
                    bulbs[i] = (bulbs[i] == '1') ? '0' : '1';
                }
            }
            configurations.insert(bulbs);
        }
        return configurations.size();
    }
};
