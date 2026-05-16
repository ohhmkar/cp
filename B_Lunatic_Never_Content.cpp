#include <bits/stdc++.h>
using namespace std;
void solve();
int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}

int gcd(int a, int b) {
  if (a == 0)
    return b;
  return gcd(b % a, a);
}

int findGCD(vector<int> &arr) {
  int res = arr[0];
  for (int i = 1; i < arr.size(); i++) {
    res = gcd(res, arr[i]);

    if (res == 1)
      return 1;
  }
  return res;
}

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  vector<int> diff;

  for (int i = 0; i < n / 2; i++) {
    diff.push_back(abs(a[i] - a[n - i - 1]));
  }
  if (diff.empty()) {
    cout << 0 << "\n";
  } else {
    cout << findGCD(diff) << "\n";
  }
}
