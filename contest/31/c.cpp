
#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define fastio()                                                               \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(NULL);                                                             \
    cout.tie(NULL)

using ll = long long;

#define pb push_back
#define nline "\n"

void dfs(int &ans, int depth, int cur, int parent, vector<vector<int>> &adj,
         vector<bool> &v) {
    if (v[cur])
        ans = max(ans, depth + 1);
    if (cur == 1) {
        ans = max(ans, depth);
        return;
    }
    for (auto x : adj[cur]) {
        if (x != parent) {
            dfs(ans, depth + 1, x, cur, adj, v);
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    int ans = 0, depth = 0;
    vector<bool> v(n + 1);
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        v[x] = true;
    }
    dfs(ans, depth, n, n, adj, v);
    cout << ans << nline;
}

int main() {
    fastio();
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
