#include <bits/stdc++.h>

using namespace std;

int main() {
  long long n;
  cin >> n;
  if (n <= 3 && n != 1) {
    cout << "NO SOLUTION";
    return 0;
  }
  if (n & 1) {
    int temp = 1;
    while (temp <= n) {
      cout << temp << " ";
      temp += 2;
    }
    temp = 2;
    while (temp < n) {
      cout << temp << " ";
      temp += 2;
    }
  } else {
    int temp = 2;
    while (temp <= n) {
      cout << temp << " ";
      temp += 2;
    }
    temp = 1;
    while (temp < n) {
      cout << temp << " ";
      temp += 2;
    }
  }
}
