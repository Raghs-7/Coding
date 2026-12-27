#include<bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &up, int curr, int par, vector<vector<int>> &adj, vector<int> &depth){

    for (auto child : adj[curr]){
        if (child!=par){
            depth[child] = depth[curr] + 1;
            up[child][0] = curr;
            dfs(up, child, curr, adj, depth);
        }
    }
}

int jump(const vector<vector<int>>& up, int node, int k) {
    for (int i = 0; i < 18; i++) {
        if (k & (1 << i)) {
            node = up[node][i];
        }
    }
    return node;
}

int LCA(int a, int b, const vector<int>& depth, const vector<vector<int>>& up) {

    if (depth[a] > depth[b]) swap(a, b);
    b = jump(up, b, depth[b] - depth[a]);

    if (a == b) return a;

    for (int i = 17; i >= 0; i--) {
        if (up[a][i] != up[b][i]) {
            a = up[a][i];
            b = up[b][i];
        }
    }

    return up[a][0];
}

int solve(int a, int b,const vector<int>& depth, const vector<vector<int>>& up) {

    int lca = LCA(a, b, const depth, const up);
    return depth[a] + depth[b] - 2 * depth[lca];
}

int main(){

    int n, q;
    cin >> n >> q;
    
    vector<vector<int>> up(n+1, vector<int>(18, 0));
    vector<vector<int>> adj(n+1);
    vector<int> depth(n+1);
    for (int i = 1; i < n; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    
    depth[1] = 0;
    dfs(up, 1, 0, adj, depth);
    up[1][0] = 0;
    for (int j=1; j<18; j++){
        for (int i=1; i<=n; i++){
            up[i][j] = up[up[i][j-1]][j-1];
        }
    }

    while (q--){
        int a, b;
        cin >> a >> b;

        cout << solve(a, b, depth, up) << '\n';
    }

    return 0;
}