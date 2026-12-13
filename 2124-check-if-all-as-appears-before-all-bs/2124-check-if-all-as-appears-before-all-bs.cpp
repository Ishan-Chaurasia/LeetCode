class Solution {
public:
    bool checkString(string s) {
        int a = 0;
        int b = 0;
        int idx = 0;
        for(int i=0; i<s.size(); i++) {
            if(s[i] == 'a') a++;
            else {
                idx = i;
                break;
            }
        }
        for(int i=idx; i<s.size(); i++) {
            if(s[i] == 'b') b++;
            else break;
        }
        if(s.size() > a+b) return false;
        return true;
    }
};