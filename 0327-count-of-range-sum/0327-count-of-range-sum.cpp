
class Solution {
public:
    long long mergeSort(vector<long long>& sums,
                        int left, int right,
                        int lower, int upper) {

        if (right - left <= 1) {
            return 0;
        }

        int mid = left + (right - left) / 2;

        long long count = 0;

        count += mergeSort(sums, left, mid, lower, upper);
        count += mergeSort(sums, mid, right, lower, upper);

        int low = mid;
        int high = mid;

        for (int i = left; i < mid; i++) {

            while (low < right &&
                   sums[low] - sums[i] < lower) {
                low++;
            }

            while (high < right &&
                   sums[high] - sums[i] <= upper) {
                high++;
            }

            count += high - low;
        }

        vector<long long> temp;
        int i = left;
        int j = mid;

        while (i < mid && j < right) {
            if (sums[i] <= sums[j]) {
                temp.push_back(sums[i++]);
            } else {
                temp.push_back(sums[j++]);
            }
        }

        while (i < mid) {
            temp.push_back(sums[i++]);
        }

        while (j < right) {
            temp.push_back(sums[j++]);
        }

        for (int p = 0; p < temp.size(); p++) {
            sums[left + p] = temp[p];
        }

        return count;
    }

    int countRangeSum(vector<int>& nums, int lower, int upper) {

        int n = nums.size();

        vector<long long> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        return (int)mergeSort(prefix, 0, n + 1, lower, upper);
    }
};
