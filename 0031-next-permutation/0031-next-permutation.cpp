class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1;
        int n = nums.size();
        int i = n - 2;
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }
        // we found pivot
        pivot = i;

        if (pivot < 0) {
            reverse(nums.begin(), nums.end()); // edge case
            return;
        }

        int nextgreter = n - 1;
        while (nums[nextgreter] <= nums[pivot]) {
            nextgreter--;
        }

        swap(nums[pivot], nums[nextgreter]);
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};
