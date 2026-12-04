#include <bits/stdc++.h>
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
  int start, end;
  cin >> start >> end;
  int n, d;
  cin >> n >> d;
  ll dp[n][1000];
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < 1000; ++j) {
      dp[i][j] = -INF;
    }
  }
  dp[0][start] = 0;
  for (ll i = 0; i < n - 1; ++i) {
    for (ll j = 0; j < 1000; ++j) {
      for (ll k = -d; k <= d; ++k) {
        if (j + k >= 0 && j + k < 1000) {
          dp[i + 1][j + k] = max(dp[i + 1][j + k], dp[i][j] + j);
        }
      }
    }
  }
  cout << dp[n - 1][end] + end << nline;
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
