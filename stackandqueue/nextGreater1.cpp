#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n, m;
  cin >> n >> m;
  vector<int> ans(n, -1);
  vector<int> arr1(n);
  vector<int> arr2(m);
  for (int i = 0; i < n; i++)
  {
    cin >> arr1[i];
  }
  for (int i = 0; i < m; i++)
  {
    cin >> arr2[i];
  }

  for (int i = 0; i < n; i++)
  {
    int currChar = arr1[i];
    int ind = 0;
    for (int i = 0; i < m; i++)
    {
      if (arr2[i] == currChar)
      {
        ind = i;
      }
    }
    for (int k = ind + 1; k < m; k++)
    {
      if (arr2[k] > currChar)
      {
        ans[i] = arr2[k];
        break;
      }
    }
  }
  for (int i = 0; i < n; i++)
  {
    cout << ans[i] << endl;
  }

  return 0;
}