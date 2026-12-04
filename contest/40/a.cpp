#include "bits/stdc++.h"
using namespace std;

#define nline '\n'

int main(void) {
  int n;
  cin >> n;
  string s;
  cin >> s;
  for (int i = 0; i < n; i++) {
    if (s[i] == 'A') {
      cout << "Alpha" << " ";
    } else if (s[i] == 'B') {
      cout << "Bravo" << " ";
    } else {
      cout << "Charlie" << " ";
    }
  }
  return 0;
}
