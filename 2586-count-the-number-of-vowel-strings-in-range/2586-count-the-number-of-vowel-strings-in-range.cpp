
class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int ans = 0;

        for (int i = left; i <= right; i++) {

            char first = words[i].front();
            char last = words[i].back();

            string vowels = "aeiou";

            if (vowels.find(first) != string::npos &&
                vowels.find(last) != string::npos) {
                ans++;
            }
        }

        return ans;
    }
};
