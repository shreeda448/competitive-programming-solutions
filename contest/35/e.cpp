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
  cin >> a;
  vector<ll> b = a;
  ll sum = 0;
  ll x1 = 0;
  bool inc = (a[0] < a[n - 1]);
  for (int i = 1; i < n / 2; i++) {
    if (a[i] < a[n - i - 1] == inc) {
      if (max(min(a[i - 1], a[n - i]), min(a[i], a[n - i - 1])) <
          min(max(a[i - 1], a[n - i]), max(a[i], a[n - i - 1]))) {
        swap(b[i], b[n - i - 1]);
      } else {
        inc = (a[i] < a[n - i - 1]);
        inc ^= 1;
      }
    }
    inc ^= 1;
  }
  for (int i = 0; i < n - 1; i++) {
    sum += abs(b[i] - b[i + 1]);
  }
  for (int i = 0; i < n; i++) {
    if (a[i] != b[i])
      x1++;
  }
  cout << sum << " " << x1 / 2 << nline;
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
