class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        unordered_map<int, char> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[indices[i]] = s[i];
        }
        string ans = "";
        int j = 0;
        while (j < s.size()) {
            ans += mp[j];
            j++;
        }
        return ans;
    }
};