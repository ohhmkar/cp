#include <bits/stdc++.h>

using namespace std;

int main() {
  string s;
  cin >> s;
  int curr = 1, ans = 1;
  int n = s.size();
  for (int i = 1; i < n; i++) {
    if (s[i] == s[i - 1]) {
      curr += 1;
    } else {
      ans = max(ans, curr);
      curr = 1;
    }
  }
  ans = max(ans, curr);
  cout << ans;
}
