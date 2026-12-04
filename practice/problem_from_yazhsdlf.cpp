#include <bits/stdc++.h>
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

void merge(vector<ll> &arr, int low, int mid, int high, ll &cnt) {
    vector<ll> tmp;
    int left = low;
    int right = mid + 1;
    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            tmp.push_back(arr[left]);
            left++;
        } else {
            tmp.push_back(arr[right]);
            cnt += (mid - left + 1);
            right++;
        }
    }
    while (left <= mid) {
        tmp.push_back(arr[left]);
        left++;
    }
    while (right <= high) {
        tmp.push_back(arr[right]);
        right++;
    }
    for (int i = low; i <= high; i++) {
        arr[i] = tmp[i - low];
    }
}

void merge_sort(vector<ll> &arr, int low, int high, ll &cnt) {
    if (low >= high) {
        return;
    }
    int mid = (high + low) / 2;
    merge_sort(arr, low, mid, cnt);
    merge_sort(arr, mid + 1, high, cnt);
    merge(arr, low, mid, high, cnt);
}

ll inversion_count(vector<ll> &a) {
    int n = a.size();
    ll cnt = 0;
    merge_sort(a, 0, n - 1, cnt);
    return cnt;
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;
    vector<ll> pref(n);
    for (int i = 0; i < n; ++i) {
        if (i == 0) {
            pref[i] = a[i];
        } else {
            pref[i] = a[i] + pref[i - 1];
        }
        if (pref[i] < 0) {
            cout << -1 << nline;
            return;
        }
    }
    ll ans = inversion_count(pref);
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
