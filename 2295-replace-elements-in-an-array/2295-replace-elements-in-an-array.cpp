class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int n = operations[i][0];
            int rep = operations[i][1];
            if (mpp.find(n) != mpp.end()) {
                int idx = mpp[n];
                mpp.erase(n);
                mpp[rep] = idx;
            }
        }
        for(auto& it:mpp){
            int idx=it.second;
            int n=it.first;
            nums[idx]=n;
        }
        return nums;
    }
};