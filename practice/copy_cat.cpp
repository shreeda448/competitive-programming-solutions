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
  string s;
  cin >> s;
  int one = 0;
  for (auto x : s)
    if (x == '1')
      one++;
  if (one == n) {
    cout << 0 << nline;
    return;
  }
  if (s.back() == '0') {
    cout << one << nline;
    return;
  }
  int idx = -1;
  for (int i = 0; i < n; i++)
    if (s[i] == '1') {
      idx = i;
      break;
    }
  if (idx == -1) {
    cout << 0 << nline;
  }
  vector<ll> pre_ones(n);
  for (int i = 0; i < n; i++) {
    if (i == 0) {
      pre_ones[i] = (s[i] == '1');
    } else {
      pre_ones[i] = pre_ones[i - 1] + (s[i] == '1');
    }
  }
  ll ans = n - pre_ones[n - 1];
  for (int i = 0; i < n; i++) {
    int x = pre_ones[i];
    if (x == i + 1) {
      continue;
    } else {
      ans = min(ans, x + n - i - 1 - pre_ones[n - 1] + x);
    }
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
