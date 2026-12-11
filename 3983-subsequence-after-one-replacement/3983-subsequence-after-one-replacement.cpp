
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int a=0,b=0;

        for(char ch:t){
            int na=a,nb=b;

            if(a<n && s[a]==ch) na++;

            if(b<n && s[b]==ch) nb=max(nb,b+1);

            if(a<n) nb=max(nb,a+1);

            a=na;
            b=nb;
        }

        return b==n;
    }
};
