bool cmp(vector<int> &a, vector<int> &b) {
    return a[0] < b[0]; // on the basis of end time or end index sorting
}
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), cmp);
        vector<vector<int> > result;
        int n = intervals.size();
        result.push_back(intervals[0]);

        for(int i=1; i<n; i++) {
            vector<int> curr = intervals[i];
            if(curr[0] <= result[result.size()-1][1]) {
                // curr->end >= last->end
                result[result.size()-1][0] = min(result[result.size()-1][0], curr[0]);
                result[result.size()-1][1] = max(result[result.size()-1][1], curr[1]);
            }
            else {
                result.push_back(intervals[i]);
            }
        }
        reverse(result.begin(), result.end());
        return result;
    }
};