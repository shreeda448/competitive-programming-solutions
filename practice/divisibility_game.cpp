#include <bits/stdc++.h>
#include <set>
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
  int n, m;
  cin >> n >> m;
  vector<int> a(n), b(m);
  for (int &x : a)
    cin >> x;
  for (int &x : b)
    cin >> x;

  int limit = n + m;

  vector<int> cntA(limit + 1, 0);
  for (int x : a) {
    cntA[x]++;
  }

  vector<int> divisible(limit + 1, 0);

  for (int x = 1; x <= limit; x++) {
    if (cntA[x] == 0)
      continue;

    for (int y = x; y <= limit; y += x) {
      divisible[y] += cntA[x];
    }
  }

  int alice = 0, bob = 0, aorb = 0;

  for (int y : b) {
    if (divisible[y] == n) {
      alice++;
    } else if (divisible[y] == 0) {
      bob++;
    } else {
      aorb++;
    }
  }

  if (aorb & 1) {
    if (alice >= bob) {
      cout << "Alice" << nline;
    } else {
      cout << "Bob" << nline;
    }
  } else {
    if (alice > bob) {
      cout << "Alice" << nline;
    } else {
      cout << "Bob" << nline;
    }
  }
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
