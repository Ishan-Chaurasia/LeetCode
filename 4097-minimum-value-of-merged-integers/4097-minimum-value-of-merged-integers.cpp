
class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int ans = INT_MAX;

        for(int i=0; i<nums.size()-1; i += 2) {
            string a = to_string(nums[i]);
            string b = to_string(nums[i+1]);
            int num = stoi(a+b);
            ans = min(ans, num);
        }
        return ans;
    }
};