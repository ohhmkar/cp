#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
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
  int n;
  cin >> n;
  vector<ll> a(n), pf(n);
  cin >> a[0];
  pf[0] = a[0];
  for (int i = 1; i < n; i++) {
    cin >> a[i];
    pf[i] = pf[i - 1] + a[i];
  }
  int l = 0, r = n - 1;
  while (l < r) {
    int m = (l + r) / 2;
    cout << "? " << (m + 1) << " ";
    for (int i = 0; i <= m; i++) {
      cout << i + 1 << " ";
    }
    cout << endl;
    cout.flush();

    ll response;
    cin >> response;

    if (response > pf[m]) {
      r = m;
    } else {
      l = m + 1;
    }
  }

  cout << "! " << l + 1 << endl;
  cout.flush();
}
