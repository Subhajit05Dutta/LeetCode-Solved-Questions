class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int mini = nums[0], maxi = nums[0];
        for (int i : nums) {
            maxi = max(maxi, i);
            mini = min(mini, i);
        }
        return max(0, maxi - mini - 2 * k);
    }
};