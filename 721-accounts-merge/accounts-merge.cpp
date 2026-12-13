class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py)
            return;

        if (rank[px] < rank[py]) {
            parent[px] = py;
        }
        else if (rank[px] > rank[py]) {
            parent[py] = px;
        }
        else {
            parent[py] = px;
            rank[px]++;
        }
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        parent.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        unordered_map<string, int> emailToAccount;

        for (int i = 0; i < n; i++) {
            for (int j = 1; j < accounts[i].size(); j++) {
                string email = accounts[i][j];

                if (emailToAccount.find(email) == emailToAccount.end()) {
                    emailToAccount[email] = i;
                }
                else {
                    unite(i, emailToAccount[email]);
                }
            }
        }

        vector<vector<string>> merged(n);

        for (auto& it : emailToAccount) {
            int root = find(it.second);
            merged[root].push_back(it.first);
        }

        vector<vector<string>> result;

        for (int i = 0; i < n; i++) {
            if (merged[i].empty())
                continue;

            sort(merged[i].begin(), merged[i].end());

            vector<string> account;
            account.push_back(accounts[i][0]);

            for (string email : merged[i]) {
                account.push_back(email);
            }

            result.push_back(account);
        }

        return result;
    }
};
