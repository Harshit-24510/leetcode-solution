class Solution {
public:
    int solve(int i, int lastJump, vector<int>& stones,
              unordered_map<int,int>& mp, vector<vector<int>>& dp) {

        int n = stones.size();

        if(i == n-1) return true;

        if(dp[i][lastJump] != -1) return dp[i][lastJump];

        for(int k = lastJump-1; k <= lastJump+1; k++) {
            if(k > 0 && mp.count(stones[i]+k)) {
                if(solve(mp[stones[i]+k], k, stones, mp, dp))
                    return dp[i][lastJump] = 1;
            }
        }

        return dp[i][lastJump] = 0;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();

        if(stones[1] != 1) return false;

        unordered_map<int,int> mp;

        for(int i = 0; i < n; i++)
            mp[stones[i]] = i;

        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return solve(1, 1, stones, mp, dp);
    }
};