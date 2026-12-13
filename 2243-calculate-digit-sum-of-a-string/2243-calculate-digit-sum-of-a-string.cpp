class Solution {
public:

    string add(int start, int k, string& s) {
        int res = 0;
        for(int i=start; i<start+k && i<s.size(); i++) {
            res += s[i]-'0';
        }
        return to_string(res);
    }

    string digitSum(string s, int k) {
        while(s.length() > k) {
            string str = "";
            for(int i=0; i<s.size(); i+=k) {
                str += add(i, k, s);
            }
            s = str;
        }
        return s;
    }
};