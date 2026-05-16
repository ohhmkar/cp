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
  int l, b;
  cin >> l >> b;
  int count = 0;
  while (l <= b) {
    l *= 3;
    b *= 2;
    count++;
  }
  cout << count;
}
