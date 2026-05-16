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

void solve() {
  vector<int> ans(7);
  int p12, p23, p34, p45;
  cout << "? 1 2\n";
  cout.flush();
  cin >> p12;

  cout << "? 2 3\n";
  cout.flush();
  cin >> p23;

  cout << "? 3 4\n";
  cout.flush();
  cin >> p34;

  cout << "? 4 5\n";
  cout.flush();
  cin >> p45;

  vector<int> a = {4, 8, 15, 16, 23, 42};

  do {
    if ((a[0] * a[1] == p12) && (a[1] * a[2] == p23) && (a[2] * a[3] == p34) &&
        (a[3] * a[4] == p45)) {
      break;
    }
  } while (next_permutation(a.begin(), a.end()));
  cout << "! ";
  for (int x : a) {
    cout << x << " ";
  }
  cout << "\n";
}
