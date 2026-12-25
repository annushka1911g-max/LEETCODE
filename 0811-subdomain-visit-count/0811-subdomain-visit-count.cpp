
class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        unordered_map<string, int> mp;
        for (string domain : cpdomains) {
            int space = domain.find(' ');
            int count = stoi(domain.substr(0, space));
            string s = domain.substr(space + 1);
            mp[s] += count;
            while (true) {
                int dot = s.find('.');
                if (dot == string::npos)
                    break;
                s = s.substr(dot + 1);
                mp[s] += count;
            }
        }
        vector<string> ans;
        for (auto &it : mp) {
            ans.push_back(to_string(it.second) + " " + it.first);
        }
        return ans;
    }
};
