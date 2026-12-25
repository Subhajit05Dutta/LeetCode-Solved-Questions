class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> vec(10, 0);
        for (int i = 0; i < digits.size(); i++) {
            vec[digits[i]]++;
        }
        vector<int> res;
        for (int i = 1; i <= 9; i++) {
            if (vec[i] == 0)
                continue;
            vec[i]--;
            for (int j = 0; j <= 9; j++) {
                if (vec[j] == 0)
                    continue;
                vec[j]--;
                for (int k = 0; k <= 8; k += 2) {
                    if (vec[k] == 0)
                        continue;
                    res.push_back(i * 100 + j * 10 + k);
                }
                vec[j]++;
            }
            vec[i]++;
        }
        return res;
    }
};