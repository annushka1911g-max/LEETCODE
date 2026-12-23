
class Solution {
public:
    long long gcdLL(long long a, long long b) {
        while (b) {
            long long t = a % b;
            a = b;
            b = t;
        }
        return a;
    }
    long long lcmLL(long long a, long long b) {
        return (a / gcdLL(a, b)) * b;
    }
    long long countAmounts(vector<int>& coins, long long x) {
        int n = coins.size();
        long long count = 0;
        for (int mask = 1; mask < (1 << n); mask++) {
            long long lcm = 1;
            int bits = 0;
            bool valid = true;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    bits++;
                    lcm = lcmLL(lcm, coins[i]);
                    if (lcm > x) {
                        valid = false;
                        break;
                    }
                }
            }

            if (!valid) continue;
            long long ways = x / lcm;
            if (bits % 2 == 1)
                count += ways;
            else
                count -= ways;
        }

        return count;
    }

    long long findKthSmallest(vector<int>& coins, int k) {
        long long low = 1;
        long long high = 1e11;
        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countAmounts(coins, mid) >= k) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
};
