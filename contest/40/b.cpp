#include <bits/stdc++.h>
using namespace std;

int main(void) {
  int n, m;
  cin >> n;
  cin >> m;
  bool field[101] = {};
  for (int i = 0; i < n; i++) {
    int a;
    cin >> a;
    field[a] = true;
  }
  while (m--) {
    int u, v;
    cin >> u >> v;
    field[u] = !field[u];
    field[v] = !field[v];
  }
  for (int i = 0; i <= 100; i++) {
    if (field[i])
      cout << i << " ";
  }
  cout << "\n";
  return 0;
}
