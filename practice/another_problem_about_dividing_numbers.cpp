#include <bits/stdc++.h>
#include <iostream>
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

vector<int> primes;

bool is_prime(int n) {
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void precompute() {
    int n = 2;
    while (n * n <= 1e9) {
        if (is_prime(n))
            primes.push_back(n);
        n++;
    }
}

int number_of_prime_factors(ll n) {
    int k = 0;
    for (auto &x : primes) {
        if (x > n)
            break;
        while (n % x == 0) {
            k++;
            n /= x;
        }
    }
    if (n > 1)
        k++;
    return k;
}

void solve() {
    ll a, b, k;
    cin >> a >> b >> k;
    if (k > 60) {
        cout << "NO" << nline;
        return;
    }
    ll g = gcd(a, b);
    ll mn, mx;
    if (g == a && g == b) {
        mn = 0;
    } else if (g == a || g == b) {
        mn = 1;
    } else {
        mn = 2;
    }
    mx = number_of_prime_factors(a) + number_of_prime_factors(b);
    if (mx < k || mn > k) {
        cout << "NO" << nline;
        return;
    }
    if (k == 1) {
        if (mn == 1)
            cout << "YES" << nline;
        else
            cout << "NO" << nline;
    } else
        cout << "YES" << nline;
}

int main() {
    fastio();
    cout << fixed << setprecision(10);

    int t = 1;
    cin >> t;
    precompute();
    while (t--) {
        solve();
    }

    return 0;
}
