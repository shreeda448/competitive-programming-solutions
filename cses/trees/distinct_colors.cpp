#include <bits/stdc++.h>
#include <vector>
using namespace std;

#define ll long long

int main() {
    int n;
    cin >> n;
    vector<ll> c(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> cnt(n + 1);
    vector<set<int>> colors(n + 1);
    function<void(int, int)> dfs = [&](int cur, int parent) {
        int largest = -1;

        for (auto x : adj[cur]) {
            if (x != parent) {
                dfs(x, cur);
                if (largest == -1 ||
                    colors[x].size() > colors[largest].size()) {
                    largest = x;
                }
            }
        }
        if (largest != -1) {
            swap(colors[cur], colors[largest]);
        }

        for (auto x : adj[cur]) {
            if (x != parent && x != largest) {
                for (auto y : colors[x]) {
                    colors[cur].insert(y);
                }
            }
        }

        colors[cur].insert(c[cur]);
        cnt[cur] = colors[cur].size();
    };

    dfs(1, 0);

    for (int i = 1; i <= n; ++i) {
        cout << cnt[i] << " ";
    }
}
