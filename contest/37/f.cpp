#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> par(n + 1);
        iota(par.begin(), par.end(), 0);
        function<int(int)> find = [&](int x) {
            return par[x] == x ? x : par[x] = find(par[x]);
        };
        // state id = 2*v + c, c in {0,1}
        vector<vector<int>> g(2 * (n + 1));
        vector<int> indeg(2 * (n + 1), 0);
        for (int i = 0; i < m; i++) {
            int u, v, c;
            cin >> u >> v >> c;
            c--;
            par[find(u)] = find(v);
            g[2 * u + (1 - c)].push_back(2 * v + c);
            indeg[2 * v + c]++;
            g[2 * v + (1 - c)].push_back(2 * u + c);
            indeg[2 * u + c]++;
        }
        queue<int> q;
        vector<bool> removed(2 * (n + 1), false);
        for (int s = 2; s < 2 * (n + 1); s++)
            if (indeg[s] == 0)
                q.push(s);
        while (!q.empty()) {
            int s = q.front();
            q.pop();
            removed[s] = true;
            for (int nx : g[s])
                if (--indeg[nx] == 0)
                    q.push(nx);
        }
        vector<bool> hasCycle(n + 1, false);
        for (int v = 1; v <= n; v++)
            if (!removed[2 * v] || !removed[2 * v + 1])
                hasCycle[find(v)] = true;
        int crez = 0;
        for (int v = 1; v <= n; v++)
            if (find(v) == v && hasCycle[v])
                crez++;
        cout << crez << "\n";
    }
}
