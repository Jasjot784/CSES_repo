// https://cses.fi/problemset/task/2165/
#include <bits/stdc++.h>
using namespace std;

void solve(int n, int left, int mid, int right) {
  if (n == 0) return;

  // Move top n-1 disks from left to middle
  solve(n - 1, left, right, mid);

  // Move largest disk from left to right
  cout << left << " " << right << '\n';

  // Move n-1 disks from middle to right
  solve(n - 1, mid, left, right);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  if (cin >> n) {
    // Minimum moves k = 2^n - 1
    cout << (1 << n) - 1 << '\n';
    solve(n, 1, 2, 3);
  }

  return 0;
}
