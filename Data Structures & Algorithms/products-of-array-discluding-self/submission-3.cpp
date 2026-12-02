class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       int n = nums.size();
       vector<int> preprod(n, 1), sufprod(n, 1), res(n);

        for (int i = 1; i < n; i++) {
            preprod[i] = preprod[i - 1] * nums[i - 1];
        }
        
        for (int i = n - 2; i >= 0; i--) {
            sufprod[i] = sufprod[i + 1] * nums[i + 1];
        }
        
        for (int i = 0; i < n; i++) {
            res[i] = preprod[i] * sufprod[i];
        }
    
       return res;
    }
};
