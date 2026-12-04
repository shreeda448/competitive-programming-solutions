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
  int x, y, m;
  cin >> x >> y >> m;
  string s;
  cin >> s;
  int Y = y + m + 2;
  vector<int> dp(Y + 1, -1);
  int best = x + y;
  dp[y] = x;
  for (int i = 0; i < m; i++) {
    vector<int> next_dp(Y + 1, -1);
    for (int j = 0; j <= Y; j++) {
      if (dp[j] < 0)
        continue;
      int a = dp[j];
      if (j + a == 0)
        continue;
      if (s[i] == '+') {
        if (j > 0) {
          next_dp[j + 1] = max(next_dp[j + 1], a);
        } else {
          next_dp[j + 1] = max(next_dp[j + 1], a - 1);
        }
      } else {
        if (j > 0) {
          next_dp[j - 1] = max(next_dp[j - 1], a + 1);
        }
        if (a > 0) {
          next_dp[j] = max(next_dp[j], a - 1);
        }
      }
    }
    dp = next_dp;
    for (int j = 0; j <= Y; ++j)
      if (dp[j] >= 0)
        best = max(best, dp[j] + j);
  }
  cout << best << nline;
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
