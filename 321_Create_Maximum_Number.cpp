#include<vector>
using namespace std;
class Solution {
public:
    // Select maximum subsequence of length k
    vector<int> pickMax(vector<int>& nums, int k) {
        vector<int> st;
        int drop = nums.size() - k;

        for (int i = 0; i < nums.size(); i++) {

            while (!st.empty() &&
                   drop > 0 &&
                   st.back() < nums[i]) {

                st.pop_back();
                drop--;
            }

            st.push_back(nums[i]);
        }

        st.resize(k);
        return st;
    }

    // Check which remaining subsequence is greater
    bool greater(vector<int>& a, int i,
                 vector<int>& b, int j) {

        while (i < a.size() && j < b.size() &&
               a[i] == b[j]) {
            i++;
            j++;
        }

        if (j == b.size())
            return true;

        if (i == a.size())
            return false;

        return a[i] > b[j];
    }

    // Merge two subsequences
    vector<int> merge(vector<int>& a, vector<int>& b) {
        vector<int> result;

        int i = 0, j = 0;

        while (i < a.size() || j < b.size()) {

            if (greater(a, i, b, j)) {
                result.push_back(a[i++]);
            }
            else {
                result.push_back(b[j++]);
            }
        }

        return result;
    }

    // Main function
    vector<int> maxNumber(vector<int>& nums1,
                          vector<int>& nums2, int k) {

        int m = nums1.size();
        int n = nums2.size();

        vector<int> ans;

        for (int i = max(0, k - n);
             i <= min(k, m); i++) {

            // Select subsequences
            vector<int> a = pickMax(nums1, i);
            vector<int> b = pickMax(nums2, k - i);

            // Merge both
            vector<int> candidate = merge(a, b);

            // Keep maximum result
            if (ans.empty() ||
                lexicographical_compare(
                    ans.begin(), ans.end(),
                    candidate.begin(), candidate.end())) {

                ans = candidate;
            }
        }

        return ans;
    }
};