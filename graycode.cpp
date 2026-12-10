// https://cses.fi/problemset/task/2205/
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  int total = 1 << n;

  for (int i = 0; i < total; ++i) {
    int gray = i ^ (i >> 1);
    cout << bitset<32>(gray).to_string().substr(32 - n) << '\n';
  }

  return 0;
}
