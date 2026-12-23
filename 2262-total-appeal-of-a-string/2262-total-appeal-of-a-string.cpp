
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int>last(26, -1);

        long long ans = 0;

        for(int i = 0; i < n; i++){
            int prev = last[s[i]-'a'];

            ans += 1LL * (i-prev) * (n-i);

            last[s[i]-'a'] = i;
        }

        return ans;
    }
};
