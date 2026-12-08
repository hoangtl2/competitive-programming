class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
       if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();
        int low = 0, high = m;

        while (low <= high) {
            int ires1 = (low + high) / 2;
            int ires2 = (m + n + 1) / 2 - ires1;

            int maxLeft1 = (ires1 == 0) ? INT_MIN : nums1[ires1 - 1];
            int minRight1 = (ires1 == m) ? INT_MAX : nums1[ires1];

            int maxLeft2 = (ires2 == 0) ? INT_MIN : nums2[ires2 - 1];
            int minRight2 = (ires2 == n) ? INT_MAX : nums2[ires2];

            if (maxLeft1 <= minRight2 && maxLeft2 <= minRight1) {
                if ((m + n) % 2 == 0) {
                    return (max(maxLeft1, maxLeft2) + min(minRight1, minRight2)) / 2.0;
                } else {
                    return max(maxLeft1, maxLeft2);
                }
            } 
            else if (maxLeft1 > minRight2) {
                high = ires1 - 1;
            } 
            else {
                low = ires1 + 1;
            }
        }
        return 0.0;
    }
};