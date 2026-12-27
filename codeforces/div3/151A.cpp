#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n, k, l, c, d, p, nl, np;
  cin >> n >> k >> l >> c >> d >> p >> nl >> np;
  int toast = k * l / nl;
  int salt = p / np;
  int lime = c * d;
  int totalItem = min(toast, min(salt, lime));
  int eachFr = totalItem / n;
  cout << eachFr << "\n";

  return 0;
}