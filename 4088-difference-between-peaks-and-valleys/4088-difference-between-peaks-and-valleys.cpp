class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n = nums.size();
        int PeakSum = 0;
        int ValleySum = 0;
        
        for(int i=1; i<n-1; i++) {
            if(nums[i] > nums[i-1] && nums[i] > nums[i+1]) PeakSum += nums[i];
            else if(nums[i] < nums[i-1] && nums[i] < nums[i+1]) ValleySum += nums[i];
        }
        return PeakSum - ValleySum;
    }
};