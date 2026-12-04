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

int findParent(int n, vector<int> &letters) {
  if (letters[n] == n)
    return n;
  letters[n] = findParent(letters[n], letters);
  return letters[n];
}

void merge(int a, int b, vector<int> &letters) {
  int A = findParent(a, letters), B = findParent(b, letters);
  if (A == B)
    return;
  if (A < B) {
    letters[B] = A;
  } else {
    letters[A] = B;
  }
}

void solve() {
  int n;
  cin >> n;
  string s;
  cin >> s;
  int cost = 0;
  vector<int> letters(26);
  for (int i = 0; i < 26; i++) {
    letters[i] = i;
  }
  for (int i = 0; i < n / 2; i++) {
    int A = findParent(s[i] - 'a', letters),
        B = findParent(s[n - i - 1] - 'a', letters);
    merge(A, B, letters);
  }
  vector<bool> vis(26, false);
  for (int i = 0; i < 26; i++) {
    if (findParent(i, letters) == i) {
      int mx = i;
      for (int j = 0; j < 26; j++) {
        if (findParent(j, letters) == i) {
          mx = max(mx, j);
        }
      }
      for (int j = i + 1; j <= mx; j++) {
        vis[j] = true;
      }
    }
  }
  cost = 0;
  for (int i = 0; i < 26; i++) {
    cost += vis[i];
  }
  cout << cost << nline;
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
