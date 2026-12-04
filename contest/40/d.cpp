#include <bits/stdc++.h>
#include <climits>
#include <vector>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

int main() {
  int n;
  cin >> n;
  vector<vector<ll>> p(n + 1, vector<ll>(2));
  for (int i = 1; i <= n; i++) {
    cin >> p[i][0] >> p[i][1];
  }
  vector<vector<ll>> dp(n + 1);
  // dp[i][chosen] = min stamina until i with chosen numbers until i
  dp[0].resize(1);
  dp[0][0] = 0;
  for (int i = 1; i < n; i++) {
    dp[i].resize(i + 1);
    fill(all(dp[i]), LLONG_MAX);
    for (int chosen = 0; chosen <= i - 1; chosen++) {
      int cur_level = 1 + chosen;
      if (cur_level >= p[i][0] && dp[i - 1][chosen] != LLONG_MAX) {
        dp[i][chosen + 1] = min(dp[i][chosen + 1], dp[i - 1][chosen] + p[i][1]);
      }
      dp[i][chosen] = min(dp[i][chosen], dp[i - 1][chosen]);
    }
  }

  ll ans = LLONG_MAX;
  for (int chosen = 0; chosen < n; chosen++) {
    if (chosen + 1 >= p[n][0] && dp[n - 1][chosen] != LLONG_MAX) {
      ans = min(ans, dp[n - 1][chosen] + p[n][1]);
    }
  }

  cout << (ans == LLONG_MAX ? -1 : ans) << '\n';
}
