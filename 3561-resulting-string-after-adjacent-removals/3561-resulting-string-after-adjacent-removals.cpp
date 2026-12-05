class Solution {
public:
    string resultingString(string s) {
        for(int i=1;i<s.size();i++){
            if(abs(s[i]-s[i-1])==1 || abs(s[i]-s[i-1])==25){
                s.erase(i-1,2);
                i=max(0,i-2);
            }
        }
        return s;
    }
};