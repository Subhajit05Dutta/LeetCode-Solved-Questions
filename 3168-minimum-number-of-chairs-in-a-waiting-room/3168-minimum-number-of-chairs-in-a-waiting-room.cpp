class Solution {
public:
    int minimumChairs(string s) {
        int cnt = 0, mxcnt = 0;
        for (char c : s) {
            if (c == 'E') {
                cnt = cnt + 1;
                mxcnt = max(mxcnt, cnt);
            } else {
                cnt--;
            }
        }
        return mxcnt;
    }
};