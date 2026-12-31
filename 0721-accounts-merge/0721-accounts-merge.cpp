class Solution {
public:
    vector<int> parent, size;

    int find(int node) {
        if(parent[node] == node) return node;
        return parent[node] = find(parent[node]);
    }

    void Union(int u, int v) {
        u = find(u);
        v = find(v);

        if(u == v) return;

        if(size[u] < size[v]) swap(u, v);

        parent[v] = u;
        size[u] += size[v];
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        parent.resize(n);
        size.assign(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        unordered_map<string, int> mpp;

        for(int i = 0; i < n; i++) {
            for(int j = 1; j < accounts[i].size(); j++) {
                string email = accounts[i][j];

                if(mpp.find(email) == mpp.end()) {
                    mpp[email] = i;
                }
                else {
                    Union(i, mpp[email]);
                }
            }
        }

        vector<vector<string>> merged(n);

        for(auto it : mpp) {
            string email = it.first;
            int node = find(it.second);

            merged[node].push_back(email);
        }

        vector<vector<string>> ans;

        for(int i = 0; i < n; i++) {
            if(merged[i].size() == 0) continue;

            sort(merged[i].begin(), merged[i].end());

            vector<string> temp;
            temp.push_back(accounts[i][0]);

            for(auto email : merged[i]) {
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};