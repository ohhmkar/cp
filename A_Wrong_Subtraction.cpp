#include <bits/stdc++.h>
using namespace std;

void solve();

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int t = 1;
  while (t--) {
    solve();
  }
  return 0;
}

void solve() {
  int n, k;
  cin >> n >> k;
  while (k--) {
    if (n % 10 == 0) {
      n /= 10;
    } else {
      n -= 1;
    }
  }
  cout << n;
}
