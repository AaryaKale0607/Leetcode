#include<vector>
using namespace std;
class NumArray {
private:
    vector<int> nums;
    vector<int> bit;
    int n;

    // Add value to Fenwick Tree
    void add(int index, int value) {
        while (index <= n) {
            bit[index] += value;
            index += index & -index;
        }
    }

    // Calculate prefix sum
    int query(int index) {
        int sum = 0;

        while (index > 0) {
            sum += bit[index];
            index -= index & -index;
        }

        return sum;
    }

public:
    NumArray(vector<int>& nums) {
        this->nums = nums;
        n = nums.size();

        bit.assign(n + 1, 0);

        for (int i = 0; i < n; i++) {
            add(i + 1, nums[i]);
        }
    }

    void update(int index, int val) {
        int difference = val - nums[index];

        nums[index] = val;

        add(index + 1, difference);
    }

    int sumRange(int left, int right) {
        return query(right + 1) - query(left);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */