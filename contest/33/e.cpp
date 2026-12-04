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

int msb(int n) {
    int bit = 0;
    while (n > 0) {
        bit++;
        n /= 2;
    }
    return bit;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a;

    vector<int> b, idx;
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            b.pb(a[i]);
            idx.pb(i + 1);
        }
    }
    int m = sz(b);

    if (m >= 61) {
        vector<vector<int>> bucket(21);
        for (int i = 0; i < m; i++) {
            auto &cur = bucket[msb(b[i])];
            cur.pb(idx[i]);
            if (sz(cur) == 4) {
                cout << cur[0] << " " << cur[1] << " " << cur[2] << " "
                     << cur[3] << nline;
                return;
            }
        }
    }

    for (int i = 0; i < m; i++)
        for (int j = i + 1; j < m; j++)
            for (int k = j + 1; k < m; k++)
                for (int l = k + 1; l < m; l++) {
                    if (((b[i] ^ b[j]) < b[k]) && (b[i] > (b[j] ^ b[k])) &&
                        ((b[j] ^ b[k]) < b[l]) && (b[j] > (b[k] ^ b[l]))) {
                        cout << idx[i] << " " << idx[j] << " " << idx[k] << " "
                             << idx[l] << nline;
                        return;
                    }
                }
    cout << -1 << nline;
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
