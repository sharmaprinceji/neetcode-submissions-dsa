class Solution {
public:
   int binarySearch(vector<int>& nums, int target, int left, int right) {
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();
        if (n == 0) return -1;

        int l = 0, r = nums.size() - 1;
        while (l < r) {
            int m = (l + r) / 2;
            if (nums[m] > nums[r]) {
                l = m + 1;
            } else{
                r = m;
            }
        }
        int peak = r; 
       cout<<peak;
        int idx = binarySearch(nums, target, 0, peak-1);
        if (idx != -1) return idx;

        return binarySearch(nums, target, peak , n - 1);
    }
};
