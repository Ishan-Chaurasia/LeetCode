class Solution {
public:
    string replaceDigits(string s) {
        int j = 1;
       for(int i=0; i<s.size(); i = i + 2) {
            s[j] = s[i] + s[j] - '0';
            j += 2;
       } 
       return s;
    }
};