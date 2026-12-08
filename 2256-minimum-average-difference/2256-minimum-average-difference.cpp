
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0, left = 0;
        
        for (int x : nums) sum += x;
        
        long long mn = LLONG_MAX;
        int ans = 0, n = nums.size();
        
        for (int i = 0; i < n; i++) {
            left += nums[i];
            
            long long a = left / (i + 1);
            long long b = (i == n - 1) ? 0 : (sum - left) / (n - i - 1);
            
            long long diff = abs(a - b);
            
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }
        
        return ans;
    }
};
