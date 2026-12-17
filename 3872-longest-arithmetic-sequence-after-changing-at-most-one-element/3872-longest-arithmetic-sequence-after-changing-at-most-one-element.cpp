
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                right[i] = right[i + 1] + 1;
            }
        }

        int ans = max(left[n - 2], right[1]) + 1;

        // Try changing every middle element
        for (int i = 1; i < n - 1; i++) {

            int diff = nums[i + 1] - nums[i - 1];

            // The replaced element must be the midpoint
            if (diff % 2 == 0) {

                int d = diff / 2;

                int l = 1;
                int r = 1;

                // Extend left side if its difference matches
                if (i >= 2 &&
                    nums[i - 1] - nums[i - 2] == d) {

                    l = left[i - 1];
                }

                // Extend right side if its difference matches
                if (i + 2 < n &&
                    nums[i + 2] - nums[i + 1] == d) {

                    r = right[i + 1];
                }

                ans = max(ans, l + r + 1);
            }

            // Also consider extending only one side
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);
        }

        return ans;
    }
};
