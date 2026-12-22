
class Solution {
public:
    int countVowelSubstrings(string word) {
        int n = word.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int freq[5] = {0};
            int distinct = 0;

            for (int j = i; j < n; j++) {

                char ch = word[j];
                if (ch != 'a' && ch != 'e' && ch != 'i' &&
                    ch != 'o' && ch != 'u') {
                    break;
                }

                int idx;

                if (ch == 'a') idx = 0;
                else if (ch == 'e') idx = 1;
                else if (ch == 'i') idx = 2;
                else if (ch == 'o') idx = 3;
                else idx = 4;
                if (freq[idx] == 0) {
                    distinct++;
                }

                freq[idx]++;
                if (distinct == 5) {
                    ans++;
                }
            }
        }

        return ans;
    }
};
