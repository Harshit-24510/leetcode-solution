
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        long long smax = 0;

        for(int i = 0; i < nums.size(); i++) {
            long long val = abs(nums[i]);

            if(val > maxi) {
                smax = maxi;
                maxi = val;
            }
            else if(val > smax) {
                smax = val;
            }
        }

        return maxi * smax * 100000LL;
    }
};
