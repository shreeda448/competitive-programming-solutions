#include <bits/stdc++.h>
#include <chrono>
#include <vector>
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

vector<int> calc_dist(vector<pair<int, int>> &tree, int n) {
    vector<int> dist(n - 1);
    queue<int> q;
    q.push(2 * n - 1);
    while (!q.empty()) {
        int cur_node = q.front();
        q.pop();
        int left_child = tree[cur_node].first - n - 1;
        int right_child = tree[cur_node].second - n - 1;
        if (left_child >= 0) {
            dist[left_child] = dist[cur_node - n - 1] + 1;
            q.push(left_child + n + 1);
        }
        if (right_child >= 0) {
            dist[right_child] = dist[cur_node - n - 1] + 1;
            q.push(right_child + n + 1);
        }
    }
    return dist;
}

void merge(set<int> &a, set<int> &b) {
    int A = a.size();
    int B = b.size();
    if (A >= B) {
        for (auto it : b) {
            a.insert(it);
        }
    } else {
        for (auto it : a) {
            b.insert(it);
        }
    }
}

set<int> calc_end_node(int match_number, vector<pair<int, int>> &tree,
                       vector<pair<int, int>> &rng, int d) {
    if (tree[match_number].first == -1 && tree[match_number].second == -1) {
        return {match_number};
    }
    int n = tree.size() / 2;
    set<int> left = calc_end_node(tree[match_number].first, tree, rng, d);
    set<int> right = calc_end_node(tree[match_number].second, tree, rng, d);
    int mx_left = *prev(left.end());
    int mx_right = *prev(right.end());
    if (match_number == 2 * n - 1) {
        for (auto it = right.end(); it != right.begin(); --it) {
            auto it1 = prev(it);
            rng[*it1 - 1].second = match_number - n - 1;
        }
        for (auto it = left.end(); it != left.begin(); --it) {
            auto it1 = prev(it);
            rng[*it1 - 1].second = match_number - n - 1;
        }
        return {};
    }
    if (mx_left <= mx_right) { // left will remain as is
        auto i = (right.end());
        for (auto it = right.end(); it != right.begin(); --it) {
            auto it1 = prev(it);
            if (*it1 - mx_left >= d) {
                rng[*it1 - 1].second = match_number - n - 1;
                --i;
            } else {
                break;
            }
        }
        right.erase(i, right.end());
    } else { // right will remain as is
        auto i = (left.end());
        for (auto it = left.end(); it != left.begin(); --it) {
            auto it1 = prev(it);
            if (*it1 - mx_right >= d) {
                rng[*it1 - 1].second = match_number - n - 1;
                --i;
            } else {
                break;
            }
        }
        left.erase(i, left.end());
    }
    merge(left, right);
    return std::move(left.size() > right.size() ? left : right);
}

void solve() {
    int n, d;
    cin >> n >> d;
    vector<pair<int, int>> tree(2 * n);
    for (int i = 0; i < n; i++) {
        tree[i + 1] = {-1, -1};
    }
    for (int i = 0; i < n - 1; ++i) {
        int p1, p2;
        cin >> p1 >> p2;
        tree[i + n + 1] = {p1, p2};
    }
    // dist of nodes n+1 to 2*n-1, here i is mapped to i+n+1 th match
    vector<int> dist = calc_dist(tree, n);
    vector<pair<int, int>> rng(n, {-1, -1});
    for (int i = n + 1; i < 2 * n; ++i) {
        if (tree[i].first <= n) {
            rng[tree[i].first - 1].first = i - n - 1;
        }
        if (tree[i].second <= n) {
            rng[tree[i].second - 1].first = i - n - 1;
        }
    }
    calc_end_node(2 * n - 1, tree, rng, d);
    for (int i = 0; i < n; i++) {
        cout << 1 + dist[rng[i].first] - dist[rng[i].second] << " ";
    }
    cout << nline;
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
