#include <bits/stdc++.h>
#include <random>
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

int find_set(int a, vector<int> &parent) {
  if (parent[a] == a) {
    return a;
  }
  parent[a] = find_set(parent[a], parent);
  return parent[a];
}

bool merge(int a, int b, vector<int> &parent, vector<int> &siz) {
  int A = find_set(a, parent), B = find_set(b, parent);
  if (A == B) {
    return false;
  }
  if (siz[A] < siz[B])
    swap(A, B);
  parent[B] = A;
  siz[A] += siz[B];
  return true;
}

void solve() {
  int n, m;
  cin >> n >> m;
  vector<int> parent(n + 1), siz(n + 1);
  for (int i = 0; i < n; ++i) {
    parent[i + 1] = i + 1;
    siz[i + 1] = 1;
  }
  int numComp = n, maxSiz = 1;
  while (m--) {
    int a, b;
    cin >> a >> b;
    bool ok = merge(a, b, parent, siz);
    if (ok) {
      numComp--;
      maxSiz = max(maxSiz, siz[find_set(a, parent)]);
    }
    cout << numComp << " " << maxSiz << nline;
  }
  return;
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
