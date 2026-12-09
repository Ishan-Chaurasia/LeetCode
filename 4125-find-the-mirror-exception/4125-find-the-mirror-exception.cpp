class Solution {
public:
    long long reverseNum(int num) {
        long long x = num;
        long long rev = 0;

        while (x > 0) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }

        return rev;
    }

    int findMirrorException(vector<int>& nums) {

        unordered_set<long long> st(nums.begin(), nums.end());

        for (int x : nums) {
            long long rev = reverseNum(x);

            if (st.find(rev) == st.end()) {
                return x;
            }
        }

        return -1;
    }
};