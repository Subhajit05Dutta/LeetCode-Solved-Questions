class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        unordered_map<int, unordered_set<int>> mpp;
        for (int i = 0; i < logs.size(); i++) {
            int id = logs[i][0];
            int time = logs[i][1];
            mpp[id].insert(time);
        }
        vector<int> ans(k, 0);
        for (auto& [id, times] : mpp) {
            ans[times.size() - 1]++;
        }
        return ans;
    }
};