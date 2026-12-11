class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int, int> mpp;
        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int prod = nums[i] * nums[j];
                ans += mpp[prod]++;
            }
        }
        return ans * 8;
    }
};