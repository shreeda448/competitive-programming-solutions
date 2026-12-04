#include <algorithm>
#include <bits/stdc++.h>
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

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<int> id;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1')
            id.pb(i);
    }
    if (id.empty()) {
        cout << 0 << nline;
        return;
    }
    int ans = 0;
    int idx = id.size() - 1;
    int cur = id[0];
    while (true) {
        if (idx < 0) {
            break;
        }
        auto it = lower_bound(all(id), max(0, id[idx] - k));
        ans++;
        idx = (it - id.begin()) - 1;
    }
    cout << ans << nline;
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
