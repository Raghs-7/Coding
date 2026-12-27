#include <bits/stdc++.h>
using namespace std;

#define ll long long

int dfs(int curr, int par, int prev_idx, int prev_val, vector<vector<int>> &adj, map<pair<int, int>, int> &mpp) {

    int res = prev_val;
    for (auto child : adj[curr]) {

        if (child != par) {
            int curr_idx = mpp[{child, curr}];
            int curr_val = prev_val;
            if (curr_idx < prev_idx) curr_val++;

            res = max(res, dfs(child, curr, curr_idx, curr_val, adj, mpp));
        }
    }

    return res;
}

int main() {

    int t;
    cin >> t;

    while (t--) {

        int n;
        cin >> n;

        vector<vector<int>> adj(n + 1);
        map<pair<int, int>, int> mpp;

        for (int i = 1; i < n; i++) {

            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);

            mpp[{u, v}] = i;
            mpp[{v, u}] = i;
        }

        cout << dfs(1, 0, 0, 1, adj, mpp) << endl;
    }

    return 0;
}