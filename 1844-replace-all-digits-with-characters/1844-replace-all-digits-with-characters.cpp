class Solution {
public:
    char shift(char ch1,char ch2){
        int k=ch2-'0';
        char ch3=ch1+k;
        return ch3;
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            s[i]=shift(s[i-1],s[i]);
        }
        return s;
        
    }
};