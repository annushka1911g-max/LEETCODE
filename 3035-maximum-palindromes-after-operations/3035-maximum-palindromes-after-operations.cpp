
class Solution {
public:
    int maxPalindromesAfterOperations(vector<string>& words) {
        vector<int> freq(26, 0);
        for (string &word : words) {
            for (char ch : word) {
                freq[ch - 'a']++;
            }
        }
        int pairs = 0;
        for (int count : freq) {
            pairs += count / 2;
        }
        vector<int> lengths;
        for (string &word : words) {
            lengths.push_back(word.size());
        }
        sort(lengths.begin(), lengths.end());
        int ans = 0;
        for (int len : lengths) {
            int requiredPairs = len / 2;
            if (pairs >= requiredPairs) {
                pairs -= requiredPairs;
                ans++;
            } else {
                break;
            }
        }
        return ans;
    }
};
