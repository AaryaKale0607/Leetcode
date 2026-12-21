#include<vector>
using namespace std;
class Solution {
public:
   long long mergeSort(vector<long long>& sums,
                        vector<long long>& temp,
                        int left, int right,
                        int lower, int upper) {

        if (right - left <= 1)
            return 0;

        int mid = left + (right - left) / 2;

        long long count = 0;

        count += mergeSort(sums, temp, left, mid, lower, upper);
        count += mergeSort(sums, temp, mid, right, lower, upper);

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

        int i = left;
        int j = mid;
        int k = left;

        while (i < mid && j < right) {
            if (sums[i] <= sums[j])
                temp[k++] = sums[i++];
            else
                temp[k++] = sums[j++];
        }

        while (i < mid)
            temp[k++] = sums[i++];

        while (j < right)
            temp[k++] = sums[j++];

        for (int i = left; i < right; i++)
            sums[i] = temp[i];

        return count;
    }

    int countRangeSum(vector<int>& nums,
                      int lower, int upper) {

        int n = nums.size();

        vector<long long> sums(n + 1, 0);
        vector<long long> temp(n + 1);

        for (int i = 0; i < n; i++) {
            sums[i + 1] = sums[i] + nums[i];
        }

        return (int)mergeSort(
            sums, temp, 0, n + 1, lower, upper
        );
    }
};