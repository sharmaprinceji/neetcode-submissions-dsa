class Solution {
public:
    bool ispossible(int k, vector<int>& piles, int h) {
        int totalHours = 0;
        for (int pile : piles) {
            totalHours += (pile + k - 1) / k;  
        }
        return totalHours <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end());
        int ans = r;

        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (ispossible(mid, piles, h)) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return ans;
    }
};
