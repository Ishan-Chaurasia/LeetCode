    bool cmp(vector<int> &a, vector<int> &b) {
    return a[0] < b[0]; // on the basis of end time or end index sorting
}
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), cmp);
        int n = intervals.size();
        int ans = 0;
        int LastEndTime = intervals[0][1];
        for(int i=1; i<n; i++) {
            if(intervals[i][0] < LastEndTime) {
                ans++;
                LastEndTime = min(LastEndTime, intervals[i][1]);
            }
            else {
                LastEndTime = intervals[i][1];
            }
        }
        return ans;
    }
};