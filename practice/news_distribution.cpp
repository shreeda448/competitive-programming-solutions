#include <bits/stdc++.h>
#include <iterator>
using namespace std;

// Fast I/O
#define fastio()                                                               \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(NULL);                                                             \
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

pair<int, int> find_leader(int a, vector<int> &parent, vector<int> &siz) {
    if (parent[a] == a) {
        return {a, siz[a]};
    }
    pair<int, int> tmp = find_leader(parent[a], parent, siz);
    parent[a] = tmp.first;
    return tmp;
}

bool merge(int a, int b, vector<int> &parent, vector<int> &siz) {
    int A = find_leader(a, parent, siz).first,
        B = find_leader(b, parent, siz).first;
    if (A == B) {
        return false;
    }
    if (siz[A] < siz[B])
        swap(A, B);
    siz[A] += siz[B];
    parent[B] = A;
    return true;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> parent(n + 1), siz(n + 1);
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
        siz[i] = 1;
    }
    while (m--) {
        int k;
        cin >> k;
        int f = -1;
        while (k--) {
            int u;
            cin >> u;
            if (f == -1) {
                f = u;
            } else {
                merge(f, u, parent, siz);
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << find_leader(i, parent, siz).second << " ";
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
