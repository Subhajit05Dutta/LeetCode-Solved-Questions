class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        long long left = 0;
        int ans = 0;
        long long mindiff = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long l_avg = left / (i + 1);
            long long r_avg = 0;
            if (i != n - 1) {
                r_avg = (sum - left) / (n - i - 1);
            }
            long long diff = abs(r_avg - l_avg);
            if (diff < mindiff) {
                mindiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};