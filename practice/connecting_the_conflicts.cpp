#include <bits/stdc++.h>
#include <vector>
using namespace std;

// Fast I/O
#define fastio()                                                               \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(NULL);                                                             \
    cout.tie(NULL)

// Type Aliases
using ll = long long;
using ull = unsigned long long;
using ld = long double;

// Constants
const int MOD = 1e9 + 7;
const ll INF = 1e18;

// Macros
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define nline "\n"
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define rrep(i, a, b) for (int i = (a); i >= (b); --i)

// Typedefs
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vector<int>> vvi;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vpii;
typedef vector<pll> vpll;

// Vector IO
template <typename T> istream &operator>>(istream &in, vector<T> &v) {
    for (auto &x : v)
        in >> x;
    return in;
}

template <typename T> ostream &operator<<(ostream &out, const vector<T> &v) {
    for (int i = 0; i < sz(v); ++i)
        out << v[i] << (i == sz(v) - 1 ? "" : " ");
    return out;
}

bool dfs(vector<vector<int>> &t, int cur, int parent, int &used, int &un) {
    int n = t.size();
    if (t[cur].size() == 1) {
        used = cur;
        return false;
    }
    for (int node : t[cur]) {
        if (node != parent) {
            if (dfs(t, node, cur, used, un)) {
                un = cur;
                return false;
            }
        }
    }
    used = cur;
    return true;
}

void solve() {
    int k;
    cin >> k;
    vector<vector<vector<int>>> trees(k);
    for (int i = 0; i < k; i++) {
        int n;
        cin >> n;
        trees[i].resize(n + 1);
        for (int j = 0; j < n - 1; ++j) {
            int u, v;
            cin >> u >> v;
            trees[i][u].pb(v);
            trees[i][v].pb(u);
        }
    }
    vector<int> used(k, -1);
    vector<int> un(k, -1);
    for (int i = 0; i < k; ++i) {
        dfs(trees[i], 1, 0, used[i], un[i]);
    }
    int idx = -1;
    for (int i = 0; i < k; i++) {
        if (un[i] != -1) {
            idx = i + 1;
            break;
        }
    }
    if (idx == -1) {
        for (int i = 0; i < k - 1; i++) {
            cout << i + 1 << " " << 1 << " " << i + 2 << " " << 1 << nline;
        }
        return;
    }
    for (int i = 0; i < k; i++) {
        if (i == idx)
            continue;
        cout << idx << " " << un[idx] << " " << i + 1 << " " << used[i]
             << nline;
    }
}

int main() {
    fastio();
    cout << fixed << setprecision(10);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
