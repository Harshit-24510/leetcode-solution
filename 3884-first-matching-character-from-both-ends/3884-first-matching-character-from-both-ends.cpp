class Solution {
public:
    int firstMatchingIndex(string s) {
        int idx=-1;
        int l=0;
        int r=s.size()-1;
        while(l<=r){
            if(s[l]==s[r]){
                idx=l;
                break;
            }
            l++;
            r--;
        }
        return idx;
        
    }
};