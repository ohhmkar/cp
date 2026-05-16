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
  string w;
  cin >> w;
  int count = 0;
  for (auto &c : w) {
    if (isupper(c))
      count++;
    else
      count--;
  }
  if (count > 0)
    for (auto &c : w)
      c = toupper(c);
  else
    for (auto &c : w)
      c = tolower(c);

  cout << w;
}
