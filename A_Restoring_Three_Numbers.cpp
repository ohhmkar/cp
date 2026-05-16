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
  vector<int> nums(4);
  for (int i = 0; i < 4; i++)
    cin >> nums[i];
  sort(nums.begin(), nums.end());
  cout << nums[3] - nums[2] << " " << nums[3] - nums[1] << " "
       << nums[3] - nums[0];
}
