#include <bits/stdc++.h>
using namespace std;
// int main()
// {
//   int n;
//   cin >> n;
//   // input array
//   vector<int> arr(n);
//   for (int i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }

//   vector<int> preffix(n);
//   vector<int> suffxix(n);
//   int total = 0;
//   preffix[0] = arr[0];
//   for (int i = 1; i < n; i++)
//   {
//     preffix[i] = max(arr[i], preffix[i - 1]);
//   }
//   suffxix[n - 1] = arr[n - 1];
//   for (int i = n - 2; i >= 0; i--)
//   {
//     suffxix[i] = max(suffxix[i + 1], arr[i]);
//   }
//   int leftMax = 0;
//   int rightMax = 0;

//   for (int j = 0; j < n; j++)
//   {

//     leftMax = preffix[j];
//     rightMax = suffxix[j];
//     total += min(leftMax, rightMax) - arr[j];
//   }
//   cout << total << " " << endl;

//   return 0;
// }
int main()
{

  int n;
  cin >> n;
  // input array
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  int leftMax = 0;
  int rightMax = 0;
  int total = 0;
  int i = 0, j = n - 1;
  while (i < j)
  {
    if (arr[i] <= arr[j])
    {
      if (leftMax > arr[i])
      {
        total += leftMax - arr[i];
      }
      else
      {
        leftMax = arr[i];
      }
      i++;
    }
    else
    {
      if (rightMax > arr[j])
      {
        total += (rightMax - arr[j]);
      }
      else
      {
        rightMax = arr[j];
      }
      j--;
    }
  }
  cout << total;

  return 0;
}
