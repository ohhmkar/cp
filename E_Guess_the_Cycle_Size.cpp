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
  int t = 1;
  while (t--) {
    solve();
  }
  return 0;
}

ll query(int a, int b) {
  cout << "? " << a << " " << b << "\n";
  cout.flush();
  ll x;
  cin >> x;
  return x;
}

void solve() {
  for (int i = 2; i < 26; i++) {
    ll x = query(1, i);
    ll y = query(i, 1);
    if (x == -1) {
      cout << "! " << i - 1 << "\n";
      cout.flush();
      return;
    } else {
      if (x != y) {
        cout << "! " << x + y << "\n";
        cout.flush();
        return;
      }
    }
  }
}
