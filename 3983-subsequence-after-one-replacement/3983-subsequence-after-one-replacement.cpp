class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
    
        vector<int> LFFidx(n, 100001);
        vector<int> RFFidx(n, -1);
        int j = 0;
        for(int i=0; i<n; i++) {
            while(j<m && t[j] != s[i])
                j++;

            if(j == m) break;

            LFFidx[i] = j+1;
            j++;
        }
        j = m-1;
        for(int i=n-1; i>=0; i--) {
            while(j>=0 && t[j] != s[i])
                j--;

            if(j < 0) break;

            RFFidx[i] = j-1;
            j--;
        }

        for(int i=0; i<n; i++) {
            int leftFree = (i - 1 >= 0) ? LFFidx[i-1] : 0;
            int rightFree = (i + 1 < n) ? RFFidx[i+1] : m-1;
        
            if(leftFree <= rightFree) {
                return true;
            }
        }
        return false;
    }
};