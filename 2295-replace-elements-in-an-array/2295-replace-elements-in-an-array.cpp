class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i=0; i<nums.size(); i++) {
            mp[nums[i]] = i;
        }
    
        for(auto &ele : operations) {
            int num = ele[0];
            int idx = mp[num];
            nums[idx] = ele[1];
            mp[ele[1]] = idx;
            mp.erase(ele[0]);
        }
        return nums;
    }
};