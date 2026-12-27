#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int LOG = 18;

int jump(const vector<vector<int>>& up, int node, int k) {
    for (int i = 0; i < LOG; i++) {
        if (k & (1 << i)) {
            node = up[node][i];
        }
    }
    return node;
}

int LCA(int a, int b,const vector<int>& depth,const vector<vector<int>>& up) {

    if (depth[a] > depth[b]) swap(a, b);
    b = jump(up, b, depth[b] - depth[a]);

    if (a == b) return a;

    for (int i = LOG - 1; i >= 0; i--) {
        if (up[a][i] != up[b][i]) {
            a = up[a][i];
            b = up[b][i];
        }
    }

    return up[a][0];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> depth(n + 1);
    vector<vector<int>> up(n + 1, vector<int>(LOG));
    vector<int> order;
    order.reserve(n);

    queue<int> q;
    q.push(1);

    up[1][0] = 0;
    depth[1] = 0;

    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        order.push_back(curr);

        for (int next : adj[curr]) {
            if (next == up[curr][0]) continue;

            up[next][0] = curr;
            depth[next] = depth[curr] + 1;
            q.push(next);
        }
    }

    for (int j = 1; j < LOG; j++) {
        for (int i = 1; i <= n; i++) {
            up[i][j] = up[up[i][j - 1]][j - 1];
        }
    }

    vector<int> dp(n + 1, 0);
    while(m--){
        int a, b;
        cin >> a >> b;

        int lca = LCA(a, b, depth, up);

        dp[a]++;
        dp[b]++;
        dp[lca]--;
        if (up[lca][0] != 0) dp[up[lca][0]]--;
    }

    for (int i = n - 1; i > 0; i--) {
        int curr = order[i];
        int par = up[curr][0];

        dp[par] += dp[curr];
    }

    for (int i = 1; i <= n; i++) {
        cout << dp[i] << " ";
    }
    cout << '\n';

    return 0;
}