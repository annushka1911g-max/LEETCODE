
class Solution {
public:
    vector<string> ans;
    void backtrack(string& s, int index, int parts, string current) {
        if (parts == 4) {
            if (index == s.size()) {
                current.pop_back(); 
                ans.push_back(current);
            }
            return;
        }
        for (int len = 1; len <= 3; len++) {
            if (index + len > s.size()) {
                break;
            }
            string segment = s.substr(index, len);
            if (len > 1 && segment[0] == '0') {
                break;
            }
            int num = stoi(segment);
            if (num > 255) {
                break;
            }
            backtrack(s, index + len, parts + 1,
                      current + segment + ".");
        }
    }
    vector<string> restoreIpAddresses(string s) {
        ans.clear();
        if (s.size() < 4 || s.size() > 12) {
            return ans;
        }
        backtrack(s, 0, 0, "");
        return ans;
    }
};
