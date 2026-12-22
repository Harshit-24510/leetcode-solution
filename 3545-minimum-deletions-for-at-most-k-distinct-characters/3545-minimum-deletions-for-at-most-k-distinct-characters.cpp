class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;

        for(auto it:s){
            mp[it]++;
        }

        vector<int>v;
        for(auto it:mp){
            v.push_back(it.second);
        }

        sort(v.begin(),v.end());

        int n=v.size();
        int ans=0;

        for(int i=0;i<n-k;i++){
            ans+=v[i];
        }

        return ans;
    }
};