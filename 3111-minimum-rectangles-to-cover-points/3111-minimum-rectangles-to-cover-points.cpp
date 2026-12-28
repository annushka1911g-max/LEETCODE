
class Solution {
public:
    int minRectanglesToCoverPoints(vector<vector<int>>& points, int w) {
        sort(points.begin(), points.end());
        int ans = 0;
        int right = INT_MIN;
        for (auto &p : points) {
            int x = p[0];
            if (x > right) {
                ans++;
                right = x + w;
            }
        }
        return ans;
    }
};
