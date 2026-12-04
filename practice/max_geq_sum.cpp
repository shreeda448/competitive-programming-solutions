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

vector<ll> tree;

ll find_max(ll node, ll node_low, ll node_high, ll query_low, ll query_high) {
    // completely in range
    if (query_low <= node_low && node_high <= query_high) {
        return tree[node];
    }
    // completely out of range
    if (query_high < node_low || query_low > node_high) {
        return 0;
    }
    ll mid = (node_low + node_high) / 2;
    return max(
        find_max(2 * node, node_low, mid, query_low, query_high),
        find_max(2 * node + 1, mid + 1, node_high, query_low, query_high));
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;
    vector<ll> pref(n);
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            pref[i] = a[i];
        } else {
            pref[i] = a[i] + pref[i - 1];
        }
    }
    tree.resize(2 * n);
    for (int i = 0; i < n; i++) {
        tree[i + n] = pref[i];
    }
    for (int i = n - 1; i >= 0; --i) {
        tree[i] = max(tree[2 * i], tree[2 * i + 1]);
    }
    for (int i = 0; i < n; ++i) {
        ll mx_before = find_max(1, 0, n - 1, xi + 1, i);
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
