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

ll range_sum(ll n, ll y) {
    ll ans = 0;
    for (int bit = 0; bit <= 30; bit++) {
        int y_bit = (y & (1LL << bit));
        ll n_bit = ((1LL << (bit)) * ((n + 1) / (1LL << (bit + 1)))) +
                   max(0LL, (n + 1) % (1LL << (bit + 1)) - (1LL << bit));
        ll n_not_bit = n + 1 - n_bit;
        if (y_bit) {
            ans += (1LL << bit) * (n_not_bit);
        } else {
            ans += (1LL << bit) * (n_bit);
        }
    }
    return ans;
}

ll wait_time(ll x, ll y, ll n) {
    ll m = n + 1, p = 0;
    vector<pll> blocks; // {arrival_start, work}

    for (int k = 30; k >= 0; k--) {
        if (!((m >> k) & 1))
            continue;
        ll len = 1LL << k;
        ll s = ((p ^ x) >> k) << k;
        ll w = range_sum(p + len - 1, y) - range_sum(p - 1, y) + len;
        blocks.pb({s, w});
        p += len;
    }

    sort(all(blocks)); // FCFS = order by arrival start
    ll cur = 0, idle = 0;
    for (auto [s, w] : blocks) {
        if (s > cur) { // CPU is free, nobody has arrived yet
            idle += s - cur;
            cur = s;
        }
        cur += w;
    }
    return idle;
}

void solve() {

    ll x, y, n;
    cin >> x >> y >> n;

    ll ans = range_sum(n, y) + n + 1;
    ll wait = wait_time(x, y, n);

    cout << ans + wait << nline;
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
