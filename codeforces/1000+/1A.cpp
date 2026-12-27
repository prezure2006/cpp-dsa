#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
  ll n, m, a;
  cin >> n >> m >> a;

  ll len = n / a + (n % a != 0);
  ll bre = m / a + (m % a != 0);
  cout << len * bre << "\n";
  return 0;
}