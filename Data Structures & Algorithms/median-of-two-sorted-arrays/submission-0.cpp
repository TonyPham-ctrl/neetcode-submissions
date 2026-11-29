class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1); // Ensure nums1 is the smaller array
        }

        int n1 = nums1.size(), n2 = nums2.size();
        int total = n1 + n2;
        int half = (total + 1) / 2; // Ensures correct partitioning
        int left = 0, right = n1;

        while (left <= right) {
            int i = (left + right) / 2;  // Partition index for nums1
            int j = half - i;            // Partition index for nums2

            int Aleft  = (i > 0) ? nums1[i - 1] : INT_MIN;
            int Aright = (i < n1) ? nums1[i] : INT_MAX;
            int Bleft  = (j > 0) ? nums2[j - 1] : INT_MIN;
            int Bright = (j < n2) ? nums2[j] : INT_MAX;

            // Valid partition found
            if (Aleft <= Bright && Bleft <= Aright) {
                if (total % 2 == 0) {
                    return (max(Aleft, Bleft) + min(Aright, Bright)) / 2.0;
                }
                return max(Aleft, Bleft);
            }
            else if (Aleft > Bright) {
                right = i - 1; // Move left
            } else {
                left = i + 1;  // Move right
            }
        }

        return -1; // Should never reach here
    }
};
