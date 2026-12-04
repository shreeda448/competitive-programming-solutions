#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
  cout.tie(NULL)

using ll = long long;
using pii = pair<int, int>;
#define all(x) (x).begin(), (x).end()
#define nline "\n"

void solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  if (m >= 1 && n < 2 * m) {
    cout << -1 << nline;
    return;
  }
  vector<pair<ll, int>> pr(n);
  for (int i = 0; i < n; i++) {
    pr[i] = {a[i], i + 1};
  }
  sort(all(pr));
  vector<pii> ans;
  if (m == 0) {
    ll sum_all = 0;
    for (int i = 0; i < n - 1; i++) {
      sum_all += pr[i].first;
    }
    if (sum_all < pr[n - 1].first) {
      cout << -1 << nline;
      return;
    }
    ll current_sum = 0;
    int k = -1;
    for (int i = 0; i <= n - 3; i++) {
      current_sum += pr[i].first;
      if (current_sum >= pr[n - 1].first - pr[n - 2].first) {
        k = i;
        break;
      }
    }
    for (int i = 0; i <= k; i++) {
      ans.push_back({pr[i].second, pr[n - 1].second});
    }
    for (int i = k + 1; i < n - 2; i++) {
      ans.push_back({pr[i].second, pr[i + 1].second});
    }
    ans.push_back({pr[n - 2].second, pr[n - 1].second});
  } else {
    for (int i = 0; i < n - 2 * m; i++) {
      ans.push_back({pr[i + 1].second, pr[i].second});
    }
    for (int i = n - 1; i >= n - m; i--) {
      ans.push_back({pr[i].second, pr[i - m].second});
    }
  }
  cout << ans.size() << nline;
  for (auto [x, y] : ans) {
    cout << x << " " << y << nline;
  }
}

int main() {
  fastio();
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
