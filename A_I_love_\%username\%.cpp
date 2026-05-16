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
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  int mx, mn;
  mx = mn = a[0];
  int ans = 0;
  for (int i = 1; i < n; i++)
    if (a[i] > mx) {
      ans++;
      mx = a[i];
    } else if (a[i] < mn) {
      ans++;
      mn = a[i];
    };
  cout << ans;
}
