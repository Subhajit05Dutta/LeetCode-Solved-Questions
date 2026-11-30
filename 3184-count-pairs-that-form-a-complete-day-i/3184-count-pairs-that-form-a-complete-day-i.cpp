class Solution {
public:
    int countCompleteDayPairs(vector<int>& hours) {
        int cnt = 0;
        for (int i = 0; i < hours.size() - 1; i++){
        int j = i + 1;
        while (j < hours.size()) {
            if ((hours[i] + hours[j]) % 24 == 0) {
                cnt++;
            }
            j++;
        }
            }
        return cnt;
    }
};