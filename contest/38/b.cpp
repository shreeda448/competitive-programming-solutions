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

void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  cin >> a;
  vector<pair<int, int>> compress;
  int cur = -1;
  for (int i = 0; i < n; i++) {
    if (cur != a[i]) {
      cur = a[i];
      compress.pb({cur, 1});
    } else {
      compress.back().second++;
    }
  }
  int ans = 0;
  int s = compress.size();
  vector<ll> pre(s);
  for (int i = 0; i < s; i++) {
    if (i == 0) {
      pre[i] = compress[i].second;
    } else {
      pre[i] = pre[i - 1] + compress[i].second;
    }
  }
  for (int i = 0; i < s; i++) {
    ll sum_before_i = (i > 0 ? pre[i - 1] : 0);
    ll sum_after_i = (i < s - 1 ? pre[s - 1] - pre[i] : 0);
    ans += max(0LL, k - sum_after_i - sum_before_i);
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
