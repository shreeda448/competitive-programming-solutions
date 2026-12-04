#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nline '\n'

vector<ll> tree;

ll sum(ll node, ll node_low, ll node_high, ll query_low, ll query_high) {
  // completely outside
  if (node_low > query_high || node_high < query_low)
    return 0;
  // completely inside
  if (query_low <= node_low && node_high <= query_high)
    return tree[node];
  ll mid = (node_low + node_high) / 2;
  return sum(2 * node, node_low, mid, query_low, query_high) +
         sum(2 * node + 1, mid + 1, node_high, query_low, query_high);
}

void update(int n, int i, ll x) {
  i += n;
  tree[i] = x;
  for (i /= 2; i >= 1; i /= 2)
    tree[i] = tree[2 * i] + tree[2 * i + 1];
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, qs;
  cin >> n >> qs;
  vector<ll> a(n);
  for (auto &x : a)
    cin >> x;

  while (__builtin_popcount(n) != 1) {
    a.push_back(0);
    n++;
  }

  tree.assign(2 * n, 0);
  for (int i = 0; i < n; i++)
    tree[n + i] = a[i];
  for (int i = n - 1; i >= 1; --i)
    tree[i] = tree[2 * i] + tree[2 * i + 1];

  while (qs--) {
    ll type, x, y;
    cin >> type >> x >> y;
    if (type == 1) { // point update: a[x] = y
      update(n, x - 1, y);
    } else { // range sum [x, y]
      cout << sum(1, 0, n - 1, x - 1, y - 1) << nline;
    }
  }
  return 0;
}
