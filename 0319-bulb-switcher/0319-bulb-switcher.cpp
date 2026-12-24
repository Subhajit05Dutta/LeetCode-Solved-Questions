class Solution {
public:
    int bulbSwitch(int n) { 
        return sqrt(n); 
    }
};
/*
//Alternative Approach
    int bulbSwitch(int n) {
        vector<int> sit(n, 0);
        for (int i = 1; i <= n; i++) {
            for (int j = i - 1; j < n; j += i) {
                sit[j] = !sit[j];
            }
        }
        int cnt = 0;
        for (int i : sit) {
            if (i == 1) {
                cnt++;
            }
        }
        return cnt;
    }
*/