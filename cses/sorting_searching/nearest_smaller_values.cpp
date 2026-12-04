#include "bits/stdc++.h"
#include <vector>
using namespace std;

#define nline '\n'
#define pr(x) cout << x << " ";
#define ll long long

int main(void) {
  int n;
  cin >> n;
  vector<ll> a(n);
  for (auto &x : a)
    cin >> x;
  vector<int> prev_smaller(n);
  stack<int> stk;
  prev_smaller[0] = 0;
  stk.push(1);
  for (int i = 1; i < n; i++) {
    while (!stk.empty() && a[stk.top() - 1] >= a[i])
      stk.pop();
    if (!stk.empty()) {
      prev_smaller[i] = stk.top();
    }
    stk.push(i + 1);
  }
  for (int i = 0; i < n; i++) {
    pr(prev_smaller[i])
  }
  return 0;
}
