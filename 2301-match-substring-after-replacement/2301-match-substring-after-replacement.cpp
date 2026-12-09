
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<int>> mp(128, vector<int>(128, 0));

        for (auto &v : mappings) {
            mp[v[0]][v[1]] = 1;
        }

        int n = s.size(), m = sub.size();

        for (int i = 0; i + m <= n; i++) {
            bool ok = true;

            for (int j = 0; j < m; j++) {
                if (sub[j] != s[i+j] && !mp[sub[j]][s[i+j]]) {
                    ok = false;
                    break;
                }
            }

            if (ok) return true;
        }

        return false;
    }
};
