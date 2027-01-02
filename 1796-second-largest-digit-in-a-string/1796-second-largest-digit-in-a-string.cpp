class Solution {
public:
    int secondHighest(string s) {
        int l = -1, sl = -1;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int a = s[i] - '0';
                if (a > l) {
                    sl = l;
                    l = a;
                } else if (a > sl && a < l) {
                    sl = a;
                }
            }
        }
        return sl;
    }
};