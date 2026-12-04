#include <bits/stdc++.h>
#include <vector>
using namespace std;

// Fast I/O
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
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

void f(ll a, vector<ll> &p, vector<int> &d, int k) {
  int n = p.size();
  set<tuple<int, int, int>> vis;
  auto nextNode = lower_bound(all(p), a);
  int curDir = 1;
  int idx = (nextNode - p.begin());
  ll prev = a;
  ll t = 0;
  while (idx >= 0 && idx < n) {
    ll dist = abs(p[idx] - prev);
    t = (t + dist) % k;
    prev = p[idx];
    if (vis.count({idx, curDir, t % k})) {
      cout << "NO\n";
      return;
    }
    vis.insert({idx, curDir, t % k});
    if (t % k == d[idx]) {
      curDir *= -1;
    }
    idx += curDir;
  }
  cout << "YES" << nline;
}

void solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> p(n);
  cin >> p;
  vector<int> d(n);
  cin >> d;
  int q;
  cin >> q;
  while (q--) {
    ll a;
    cin >> a;
    f(a, p, d, k);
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
