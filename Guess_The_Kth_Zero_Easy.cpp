#include <bits/stdc++.h>
using namespace std;
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vin(v, n)                                                              \
  vector<int> v(n);                                                            \
  for (int i = 0; i < n; i++)                                                  \
    cin >> v[i];
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vi>;

void solve();

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int ts = 1;
  while (ts--) {
    solve();
  }
  return 0;
}

void solve() {
  int n, t;
  cin >> n >> t;
  while (t--) {
    int k;
    cin >> k;
    int l = 1, r = n, ans = n;
    while (l <= r) {
      int m = (l + r) / 2;
      cout << "? " << 1 << " " << m << "\n";
      cout.flush();

      int res;
      cin >> res;
      if (res == -1)
        exit(0);

      if ((m - res) >= k) {
        ans = m;
        r = m - 1;
      } else {
        l = m + 1;
      }
    }
    cout << "! " << ans << "\n";
    cout.flush();
  }
}
