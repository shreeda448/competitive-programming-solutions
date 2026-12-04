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
const int MOD = 998244353;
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

int find_parent(int n, vector<int> &parent) {
  if (parent[n] == n)
    return n;
  parent[n] = find_parent(parent[n], parent);
  return parent[n];
}

bool merge(int a, int b, vector<int> &parent) {
  int A = find_parent(a, parent);
  int B = find_parent(b, parent);
  if (A == B)
    return false;
  parent[B] = A;
  return true;
}

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  cin >> a;
  vector<int> parent(n + 1);
  vector<ll> freq(n + 1);
  for (auto x : a) {
    parent[x] = x;
  }
  for (int i = 0; i < n; i++) {
    merge(i + 1, a[i], parent);
  }
  for (int i = 0; i < n; i++) {
    freq[find_parent(a[i], parent)]++;
  }
  ll ans = 0;
  for (int i = 1; i <= n; i++) {
    ll x = freq[i];
    ans += (x * (x + 1) / 2) % MOD;
    ans %= MOD;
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
