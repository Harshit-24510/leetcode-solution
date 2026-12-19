class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int k = words.size();
        int count = s.size();
        int count2 = 0;

        for(int i = 0; i < k; i++) {
            if(s.substr(count2, words[i].size()) == words[i]) {
                count2 += words[i].size();
            }
            else {
                return false;
            }

            if(count2 == count) return true;
            if(count2 > count) return false;
        }

        return false;
    }
};