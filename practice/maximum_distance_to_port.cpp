#include <bits/stdc++.h>
#include <queue>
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

class Node {
public:
  int data;
  int name;
  int dist;
  Node(int val, int urname) {
    data = val;
    name = urname;
  }
  vector<int> adj;
};

void solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<Node *> a(n);
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    a[i] = new Node(x, i + 1);
  }
  vector<vector<Node *>> adj(n + 1);
  vector<bool> vis(n + 1);
  for (int i = 0; i < m; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].pb(a[v - 1]);
    adj[v].pb(a[u - 1]);
  }
  vector<int> res(k + 1);
  queue<Node *> q;
  q.push(a[0]);
  a[0]->dist = 0;
  vis[1] = true;
  while (!q.empty()) {
    Node *cur = q.front();
    q.pop();
    for (Node *node : adj[cur->name]) {
      if (!vis[node->name]) {
        q.push(node);
        node->dist = cur->dist + 1;
        vis[node->name] = true;
      }
    }
  }
  for (int i = 0; i < n; i++) {
    res[a[i]->data] = max(res[a[i]->data], a[i]->dist);
  }
  for (int i = 1; i <= k; i++) {
    cout << res[i] << " ";
  }
  cout << nline;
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
