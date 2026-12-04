#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  string s;
  cin >> s;
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (s[i] == 'o') {
      if (i - k >= 0) {
        if (s[i - k] == '.')
          ans++;
      } else {
        ans++;
      }
    }
  }
  cout << ans << '\n';
}
