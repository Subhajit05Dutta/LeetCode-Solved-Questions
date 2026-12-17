class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), maxi = 1, curr = 1;
        vector<int> suff(n, 1), pre(n, 1);
        vector<int> suffdiff(n, 1), prediff(n, 1);
        int diff = nums[n - 2] - nums[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == diff)
                curr++;
            else {
                curr = 2;
                diff = nums[i + 1] - nums[i];
            }
            suff[i] = curr;
            suffdiff[i] = diff;
            maxi = max(maxi, curr + 1);
        }
        suffdiff[n - 1] = suffdiff[n - 1];
        diff = nums[1] - nums[0];
        curr = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] == diff)
                curr++;
            else {
                curr = 2;
                diff = nums[i] - nums[i - 1];
            }
            pre[i] = curr;
            prediff[i] = diff;
        }
        prediff[0] = prediff[1];
        for (int i = 1; i < n - 1; i++) {
            if (prediff[i - 1] == suffdiff[i + 1] and
                nums[i + 1] - nums[i - 1] == 2 * prediff[i - 1])
                maxi = max(maxi, pre[i - 1] + suff[i + 1] + 1);
            if (nums[i + 1] - nums[i - 1] == 2 * prediff[i - 1])
                maxi = max(maxi, pre[i - 1] + 2);
            if (nums[i + 1] - nums[i - 1] == 2 * suffdiff[i + 1])
                maxi = max(maxi, suff[i + 1] + 2);
        }
        return min(maxi, n);
    }
};