
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();

       
        int maxFactor = 0;
        long long minPrice = LLONG_MAX;

        for (auto& item : items) {
            maxFactor = max(maxFactor, item[0]);
            minPrice = min(minPrice, (long long)item[1]);
        }

        
        vector<int> freq(maxFactor + 1, 0);

        for (auto& item : items) {
            freq[item[0]]++;
        }

        
        vector<int> cnt(maxFactor + 1, 0);

        for (int f = 1; f <= maxFactor; f++) {
            for (int j = f; j <= maxFactor; j += f) {
                cnt[f] += freq[j];
            }
        }

       
        vector<pair<int, int>> bonus;

        for (auto& item : items) {

            int factor = item[0];
            int price = item[1];

           
            int gain = cnt[factor] - 1;

           
            if (gain > 0 && price <= 2 * minPrice) {
                bonus.push_back({price, gain});
            }
        }

        
        sort(bonus.begin(), bonus.end());

        long long ans = 0;
        long long remaining = budget;

        for (auto& [price, gain] : bonus) {

           
            long long take = min(
                (long long)gain,
                remaining / price
            );

            
            ans += 2 * take;

            remaining -= take * price;
        }

        
        ans += remaining / minPrice;

        return (int)ans;
    }
};
