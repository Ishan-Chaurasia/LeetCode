class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int num1 = INT_MIN;
        int num2 = INT_MIN;

        for(int i=0; i<nums.size(); i++) {
            if(abs(nums[i]) > num1) {
                num2 = num1;
                num1 = abs(nums[i]);
            }
            else if(abs(nums[i]) > num2) {
                num2 = abs(nums[i]);
            }
        }
        return 1LL * num1 * num2 * 1e5;
     }
};