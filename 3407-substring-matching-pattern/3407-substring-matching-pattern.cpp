
class Solution {
public:
    bool hasMatch(string s, string p) {
        int pos = p.find('*');

        string prefix = p.substr(0, pos);
        string suffix = p.substr(pos + 1);

        size_t first = s.find(prefix);

        if (first == string::npos) {
            return false;
        }

        size_t second = s.find(suffix, first + prefix.size());

        return second != string::npos;
    }
};
