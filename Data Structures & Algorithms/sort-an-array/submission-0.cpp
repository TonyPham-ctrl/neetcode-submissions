class Solution {
public:

    void quickSort(vector<int>& nums, int l, int r) {
        if (l >= r) return;

        int pivot = nums[l + rand() % (r - l + 1)];
        int lt = l, i = l, gt = r;
        while (i <= gt) {
            if (nums[i] < pivot) swap(nums[lt++], nums[i++]);
            else if (nums[i] > pivot) swap(nums[i], nums[gt--]);
            else i++;
        }
        quickSort(nums, l, lt - 1);
        quickSort(nums, gt + 1, r);
    }
        vector<int> sortArray(vector<int>& nums) {
            quickSort(nums, 0, nums.size()-1);
            return nums;
    }
};