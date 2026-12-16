class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return 1;

        vector<int> inc(n, 1), dec(n, 1);

        for (int i = 1; i < n; ++i)
            if (nums[i] >= nums[i - 1])
                inc[i] = inc[i - 1] + 1;

        for (int i = n - 2; i >= 0; --i)
            if (nums[i] <= nums[i + 1])
                dec[i] = dec[i + 1] + 1;

        int ans = *max_element(inc.begin(), inc.end());

        for (int i = 1; i < n - 1; ++i) {
            if (nums[i - 1] <= nums[i + 1])
                ans = max(ans, inc[i - 1] + 1 + dec[i + 1]);
            else
                ans = max(ans, max(inc[i - 1] + 1, dec[i + 1] + 1));
        }

        ans = max({ans, dec[1] + 1, inc[n - 2] + 1});
        return min(ans, n);
    }
};
