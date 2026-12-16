
class Solution {
public:
    const double EPS = 1e-7;

    double distance(double x1, double y1,
                    double x2, double y2) {
        double dx = x1 - x2;
        double dy = y1 - y2;

        return sqrt(dx * dx + dy * dy);
    }

    int countPoints(vector<vector<int>>& darts,
                    double cx, double cy, int r) {

        int count = 0;

        for (auto& p : darts) {
            if (distance(cx, cy, p[0], p[1]) <= r + EPS) {
                count++;
            }
        }

        return count;
    }

    int numPoints(vector<vector<int>>& darts, int r) {

        int n = darts.size();
        int ans = 1;

        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

                double x1 = darts[i][0];
                double y1 = darts[i][1];

                double x2 = darts[j][0];
                double y2 = darts[j][1];

                double dx = x2 - x1;
                double dy = y2 - y1;

                double d = sqrt(dx * dx + dy * dy);

                if (d > 2.0 * r + EPS) {
                    continue;
                }

                double mx = (x1 + x2) / 2.0;
                double my = (y1 + y2) / 2.0;

                double h = sqrt(max(0.0,
                    (double)r * r - (d / 2.0) * (d / 2.0)));

                double px = -dy / d;
                double py = dx / d;

                double cx1 = mx + h * px;
                double cy1 = my + h * py;

                double cx2 = mx - h * px;
                double cy2 = my - h * py;

                ans = max(ans,
                    countPoints(darts, cx1, cy1, r));

                ans = max(ans,
                    countPoints(darts, cx2, cy2, r));
            }
        }

        return ans;
    }
};
