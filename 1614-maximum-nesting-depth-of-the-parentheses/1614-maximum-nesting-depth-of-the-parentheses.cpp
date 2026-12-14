class Solution {
public:
    int maxDepth(string s) {
        int x = INT_MIN;
        int Rcount = 0;
        int Lcount = 0;
        for(int i=0; i<s.size(); i++) {  
            if(s[i] == '(') Rcount++;
            if(s[i] == ')') {
                Lcount++;
                    x = max(x, Rcount);
                    Rcount--;
                    Lcount--;
            }
        }
        return x==INT_MIN ? 0 : x;
    }
};