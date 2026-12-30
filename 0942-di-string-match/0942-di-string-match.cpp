class Solution {
public:
    vector<int> diStringMatch(string s) {
        int l = 0, h = s.size();
        vector<int> res;
        for (char ch : s) {
            res.push_back(ch == 'I' ? l++ : h--);
        }
        res.push_back(h);
        return res;
    }
};