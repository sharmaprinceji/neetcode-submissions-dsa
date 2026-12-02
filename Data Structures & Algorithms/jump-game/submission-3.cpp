
class Solution {
public:
    bool canJump(vector<int>& nums) {

        int last = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (i > last) {
                return false;
            }

            // Update maximum reachable index
            last = max(last, i + nums[i]);

            // Destination is reachable
            if (last >= n - 1) {
                return true;
            }
        }

        return true;
    }
};
