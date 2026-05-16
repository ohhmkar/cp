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
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}

void solve() {
  ll n, m;
  cin >> n >> m;
  vector<vector<ll>> a(m, vector<ll>(n, 0));

  for (int j = 0; j < n; j++) {
    for (int i = 0; i < m; i++) {
      cin >> a[i][j];
    }
  }

  for (int i = 0; i < m; i++) {
    sort(a[i].begin(), a[i].end());
  }

  long long ans = 0;

  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      ans -= (a[i][j] * (n - j - 1));
      ans += (a[i][j] * j);
    }
  }
  cout << ans << "\n";
}
