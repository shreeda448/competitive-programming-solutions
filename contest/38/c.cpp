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
  vector<int> p(n);
  cin >> p;
  if (n == 1) {
    cout << n << nline;
    return;
  }
  vector<int> nextSmaller(n);
  vector<int> prevSmaller(n);
  nextSmaller[n - 1] = n;
  stack<int> stk;
  stk.push(n - 1);
  for (int i = n - 2; i >= 0; i--) {
    while (!stk.empty() && p[stk.top()] > p[i]) {
      stk.pop();
    }
    if (stk.empty()) {
      nextSmaller[i] = n;
    } else {
      nextSmaller[i] = stk.top();
    }
    stk.push(i);
  }
  while (!stk.empty())
    stk.pop();
  prevSmaller[0] = -1;
  stk.push(0);
  for (int i = 1; i < n; i++) {
    while (!stk.empty() && p[stk.top()] > p[i])
      stk.pop();
    if (stk.empty()) {
      prevSmaller[i] = -1;
    } else {
      prevSmaller[i] = stk.top();
    }
    stk.push(i);
  }
  ll ans = 0;
  for (int i = 0; i < n; i++) {
    ll L = (i - prevSmaller[i] - 1), R = (nextSmaller[i] - i - 1);
    if (R == 0) {
      ans += L + 1;
    } else if (L == 0) {
      ans += R + 1;
    } else {
      ans += 2;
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
