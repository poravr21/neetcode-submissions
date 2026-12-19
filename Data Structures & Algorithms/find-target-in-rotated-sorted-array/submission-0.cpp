class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = static_cast<int>(nums.size());

        // Step 1: Find index of minimum element (rotation pivot)
        int l = 0, r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] > nums[r]) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }
        int minIdx = l;

        // Step 2: Pick the sorted half that can contain target
        if (target >= nums[minIdx] && target <= nums[n - 1]) {
            l = minIdx;
            r = n - 1;
        } else {
            l = 0;
            r = minIdx - 1;
        }

        // Step 3: Standard binary search on the selected sorted half
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return -1;
        
    }
};
