
class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> minutes;
        for (string t : timePoints) {
            int hours = stoi(t.substr(0, 2));
            int mins = stoi(t.substr(3, 2));
            int total = hours * 60 + mins;
            minutes.push_back(total);
        }
        sort(minutes.begin(), minutes.end());
        int ans = INT_MAX;
        for (int i = 1; i < minutes.size(); i++) {
            ans = min(ans, minutes[i] - minutes[i - 1]);
        }
        int circularDiff = 1440 - minutes.back() + minutes.front();
        ans = min(ans, circularDiff);
        return ans;
    }
};
