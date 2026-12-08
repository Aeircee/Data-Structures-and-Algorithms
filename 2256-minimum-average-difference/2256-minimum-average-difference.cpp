class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0, prefix = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int num : nums)
            total += num;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            long long left = prefix / (i + 1);
            long long right = (i == n - 1) ? 0 :
                              (total - prefix) / (n - i - 1);

            long long diff = abs(left - right);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};