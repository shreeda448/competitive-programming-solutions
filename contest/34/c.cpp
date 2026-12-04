#include <algorithm>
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
  int n;
  cin >> n;
  vector<ll> a(n);
  for (auto &x : a)
    cin >> x;
  vector<ll> d(n - 1);
  int idx = 0;
  for (int i = 0; i < n - 1; i++) {
    d[i] = llabs(a[i + 1] - a[i]);
    if (d[i] > d[idx])
      idx = i;
  }
  ll D = d[idx];
  vector<ll> pre(n, 0), suf(n, 0);
  for (int i = 1; i < n; i++)
    pre[i] = max(pre[i - 1], d[i - 1]);
  for (int i = n - 2; i >= 0; i--)
    suf[i] = max(suf[i + 1], d[i]);
  ll ans = D;
  ll inner = 0;
  for (int l = idx; l >= 0; l--) {
    if (l < idx)
      inner = max(inner, d[l]);
    ll cur = 2 * inner;
    cur = max(cur, llabs(2 * a[l] - a[idx + 1]));
    cur = max(cur, suf[idx + 1]);
    if (l >= 1) {
      cur = max(cur, llabs(a[l - 1] - 2 * a[idx]));
      cur = max(cur, pre[l - 1]);
    }
    ans = min(ans, cur);
  }
  inner = 0;
  for (int r = idx + 1; r < n; r++) {
    if (r > idx + 1)
      inner = max(inner, d[r - 1]);
    ll cur = 2 * inner;
    cur = max(cur, llabs(a[idx] - 2 * a[r]));
    cur = max(cur, pre[idx]);
    if (r < n - 1) {
      cur = max(cur, llabs(2 * a[idx + 1] - a[r + 1]));
      cur = max(cur, suf[r + 1]);
    }
    ans = min(ans, cur);
  }
  cout << ans << "\n";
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
