
class Solution {
public:
    int longestPalindrome(vector<string>& words) {

        int freq[26][26] = {0};

        for (auto &word : words) {
            freq[word[0] - 'a'][word[1] - 'a']++;
        }

        int ans = 0;
        bool center = false;

        for (int i = 0; i < 26; i++) {

            if (freq[i][i] % 2 == 1) {
                center = true;
            }

            ans += (freq[i][i] / 2) * 4;

            for (int j = i + 1; j < 26; j++) {

                int pairs = min(freq[i][j], freq[j][i]);

                ans += pairs * 4;
            }
        }

        if (center) {
            ans += 2;
        }

        return ans;
    }
};
