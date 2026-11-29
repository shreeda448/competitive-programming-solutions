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
  ll n, k;
  ll p, q;
  cin >> n >> k >> p >> q;
  vector<ll> a(n);
  cin >> a;
  vector<ll> one(n);
  vector<ll> two(n);
  for (int i = 0; i < n; i++) {
    one[i] = (a[i] % p);
  }
  for (int i = 1; i < n; i++) {
    one[i] += one[i - 1];
  }
  for (int i = 0; i < n; i++) {
    two[i] = (a[i] % q) % p;
  }
  for (int i = 1; i < n; i++) {
    two[i] += two[i - 1];
  }
  vector<ll> mn(n);
  for (int i = 0; i < n; i++) {
    mn[i] = min(a[i] % p, (a[i] % q) % p);
  }
  for (int i = 1; i < n; i++) {
    mn[i] += mn[i - 1];
  }
  ll ans = INF;
  for (int start = 0; start <= n - k; ++start) {
    ll curAns = min(one[start + k - 1] - (start > 0 ? one[start - 1] : 0),
                    two[start + k - 1] - (start > 0 ? two[start - 1] : 0));
    curAns += (mn[n - 1] - mn[start + k - 1]);
    if (start > 0)
      curAns += (mn[start - 1]);
    ans = min(ans, curAns);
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
