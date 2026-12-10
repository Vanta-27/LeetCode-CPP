class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        // find the pivot
        int pivot = -1, n = nums.size();
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                pivot = i;
                break;
            }
        }

        // if pivot doens't exist reverse the array and return.
        if (pivot == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // find the right most bigger element than pivot and swap.
        for (int i = n - 1; i > pivot; i--) {
            if (nums[i] > nums[pivot]) {
                swap(nums[i], nums[pivot]);
                break;
            }
        }

        // reverse the elements next to pivot in increasing order for next permutation
        int i = pivot + 1;
        int j = n - 1;
        while (i <= j) {
            swap(nums[i++], nums[j--]);
        }
    }
};