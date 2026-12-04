#include <bits/stdc++.h>
#include <climits>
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
  vector<int> c(n);
  vector<int> s(n);
  for (int i = 0; i < n; i++) {
    cin >> c[i];
    string s1;
    cin >> s1;
    int val = 0;
    for (char ch : s1) {
      val += (1 << (2 - ch + 'A'));
    }
    s[i] = val;
  }
  vector<vector<ll>> dp(n + 1, vector<ll>(8, INF));
  dp[0][0] = 0;
  for (int i = 0; i < n; i++) {
    for (int mask = 0; mask < 8; mask++) {
      dp[i + 1][mask] = min(dp[i + 1][mask], dp[i][mask]);
      dp[i + 1][mask | s[i]] = min(dp[i + 1][mask | s[i]], dp[i][mask] + c[i]);
    }
  }
  if (dp[n][7] == INF) {
    cout << -1 << nline;
    return;
  }
  cout << dp[n][7] << nline;
}

int main() {
  fastio();
  cout << fixed << setprecision(10);

  int t = 1;
  while (t--) {
    solve();
  }

  return 0;
}
