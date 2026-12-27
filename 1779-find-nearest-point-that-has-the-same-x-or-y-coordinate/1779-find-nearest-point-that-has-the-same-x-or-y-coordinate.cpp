
class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int minDist = INT_MAX;
        int ans = -1;
        for (int i = 0; i < points.size(); i++) {
            int a = points[i][0];
            int b = points[i][1];
            if (a == x || b == y) {
                int dist = abs(x - a) + abs(y - b);
                if (dist < minDist) {
                    minDist = dist;
                    ans = i;
                }
            }
        }
        return ans;
    }
};
