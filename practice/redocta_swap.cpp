#include <bits/stdc++.h>
#include <queue>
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
  string s;
  cin >> s;
  int n = s.length();
  int final[26], init[26];
  for (int i = 0; i < 26; i++)
    final[i] = init[i] = -1;

  string f = "atcoder";
  for (int i = 0; i < 7; i++)
    final[f[i] - 'a'] = i;
  for (int i = 0; i < n; i++)
    init[s[i] - 'a'] = i;

  int ans = 0;
  for (int i = 0; i < 26; i++) {
    if (final[i] == -1 || init[i] == -1)
      continue;
    for (int j = i + 1; j < 26; j++) {
      if (final[j] == -1 || init[j] == -1)
        continue;
      if ((final[i] < final[j]) != (init[i] < init[j]))
        ans++;
    }
  }
  cout << ans << nline;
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
