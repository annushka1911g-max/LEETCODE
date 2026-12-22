
class Solution {
public:
    int longestBeautifulSubstring(string word) {
        int ans = 0;
        int unique = 1;
        int len = 1;

        for (int i = 1; i < word.size(); i++) {

            if (word[i] == word[i - 1]) {
                len++;
            }
            else if (word[i] > word[i - 1]) {
                len++;
                unique++;
            }
            else {
                len = 1;
                unique = 1;
            }
            if (unique == 5) {
                ans = max(ans, len);
            }
        }

        return ans;
    }
};
