class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 1), suffix(n, 1);

        int c = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                c++;
            else
                c = 1;
            prefix[i] = c;
        }
        c = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                c++;
            else
                c = 1;
            suffix[i] = c;
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {
            if (i - 1 >= 0)
                ans = max(ans, 1 + prefix[i - 1]);
            if (i + 1 < n)
                ans = max(ans, 1 + suffix[i + 1]);

            if (i - 1 >= 0 && i + 1 < n && nums[i + 1] >= nums[i - 1]) {
                ans = max(ans, prefix[i - 1] + 1 + suffix[i + 1]);
            }
        }

        return ans;
    }
};