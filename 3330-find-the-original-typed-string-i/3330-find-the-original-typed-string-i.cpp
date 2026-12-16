class Solution {
public:
    int possibleStringCount(string word) {
        int ans = 1;
        int cnt = 1;
        char last = word[0];
        for (int i = 1; i < word.size(); i++) {
            if (word[i] != last) {
                ans += cnt - 1;
                cnt = 1;
                last = word[i];
            } else {
                cnt++;
            }
        }
        ans += cnt - 1;
        return ans;
    }
};