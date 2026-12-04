#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
  int n, m, x, y;
  cin >> n >> m >> x >> y;
  vector<int> a(x), b(y);
  for (int &v : a)
    cin >> v;
  for (int &v : b)
    cin >> v;
  vector<int> both, onlyA, onlyB;
  int i = 0, j = 0;
  while (i < x && j < y) {
    if (a[i] == b[j]) {
      both.push_back(a[i]);
      i++;
      j++;
    } else if (a[i] < b[j]) {
      onlyA.push_back(a[i]);
      i++;
    } else {
      onlyB.push_back(b[j]);
      j++;
    }
  }
  while (i < x) {
    onlyA.push_back(a[i]);
    i++;
  }
  while (j < y) {
    onlyB.push_back(b[j]);
    j++;
  }
  vector<int> v;
  int takeA = min(n, (int)onlyA.size());
  int takeB = min(m, (int)onlyB.size());
  for (int k = (int)onlyA.size() - takeA; k < (int)onlyA.size(); k++)
    v.push_back(onlyA[k]);
  for (int k = (int)onlyB.size() - takeB; k < (int)onlyB.size(); k++)
    v.push_back(onlyB[k]);
  for (int z : both)
    v.push_back(z);
  sort(v.begin(), v.end());
  int take = min(n + m - 1, (int)v.size());
  ll ans = 0;
  for (int k = (int)v.size() - take; k < (int)v.size(); k++)
    ans += v[k];
  cout << ans << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int TestsNumT;
  cin >> TestsNumT;

  while (TestsNumT--)
    solve();
}
