
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = 0;
        int minSum = 0;

        int maxAns = 0;
        int minAns = 0;

        for (int x : nums) {

            maxSum = max(x, maxSum + x);

            minSum = min(x, minSum + x);

            maxAns = max(maxAns, maxSum);
            minAns = min(minAns, minSum);
        }

        return max(maxAns, abs(minAns));
    }
};
