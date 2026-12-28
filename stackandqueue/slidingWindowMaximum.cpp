#include <bits/stdc++.h>
using namespace std;

// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   int n, k;
//   cin >> n >> k;
//   vector<int> arr(n);
//   for (int i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }
//   vector<int> ans_array;
//   for (int i = 0; i <= n - k; i++)
//   {
//     int maxi = arr[i];
//     for (int j = i; j <= i + k - 1; j++)
//     {
//       maxi = max(maxi, arr[i]);
//     }
//     ans_array.push_back(maxi);
//   }
//   if (!ans_array.empty())
//   {
//     for (int c : ans_array)
//     {
//       cout << c << " ";
//     }
//   }
//   else
//   {
//     for (int i = 0; i < n; i++)

//       cout << arr[i] << " ";
//   }

//   return 0;
// }
// Deque Implementation
int main()
{
  int n, k;
  cin >> n >> k;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  vector<int> ans(n - k);
  deque<int> dq;
  for (int i = 0; i < n; i++)
  {
    // Here we check the window size if our current window is good or not
    if (!dq.empty() && dq.front() <= i - k)
    {
      dq.pop_front();
    } // Keeping a decreasing montonic stack
    while (!dq.empty() && arr[dq.back()] <= arr[i])
    {
      dq.pop_back();
    } // Push_back this current index
    dq.push_back(i);
    // If you reach the window size
    if (i >= k - 1)
    {
      ans.push_back(dq.front());
    }
  }
  // print the answer
  for (int c : ans)
  {
    cout << c << " ";
  }
  return 0;
}