class Solution {
public:
    long long solve(int i,int prev, int k, auto &events, auto &transitionCost, auto &decay, auto &dp){
        if(i == events.size()){
            return 0;
        }
        if(dp[i][prev][k] != LLONG_MIN){
            return dp[i][prev][k];
        }

        long long ans = LLONG_MIN;

        for(int cur=0; cur<3; cur++){
            if(cur==prev){
                ans = max(ans, 1LL* events[i][cur] - 1LL*decay[cur]*k + solve(i+1, cur, k+1, events, transitionCost, decay, dp));
            }
            else{
                ans = max(ans, 1LL* events[i][cur] - transitionCost[prev][cur] + solve(i+1, cur,1,events, transitionCost, decay,dp));
            }
        }
        return dp[i][prev][k] = ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {

        int n = events.size();
        vector<vector<vector<long long>>> dp(n, vector<vector<long long>> (3, vector<long long> (n+1, LLONG_MIN)));

        long long ans = LLONG_MIN;

        for(int s=0; s<3; s++){
            ans = max(ans, 1LL* events[0][s] + solve(1, s, 1, events,transitionCost,decay,dp));
        }

        return ans;
    }
};