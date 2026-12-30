#include <bits/stdc++.h>
using namespace std;
// First approach
// Where usign nse and pse and a stack with it
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   int n;
//   cin >> n;
//   vector<int> arr(n);
//   for (int i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }
//   stack<int> st;
//   vector<long long> nse(n, -1);
//   vector<long long> pse(n, -1);
//   long long area = 0;
//   for (int i = 0; i < n; i++)
//   {

//     while (!st.empty() && arr[st.top()] >= arr[i])
//     {
//       st.pop();
//     }
//     if (!st.empty())
//     {
//       pse[i] = st.top();
//     }
//     st.push(i);
//   }
//   while (!st.empty())
//   {
//     st.pop();
//   }
//   for (int i = n - 1; i >= 0; i--)
//   {

//     while (!st.empty() && arr[st.top()] >= arr[i])
//     {
//       st.pop();
//     }
//     if (!st.empty())
//     {
//       nse[i] = st.top();
//     }
//     else
//     {
//       nse[i] = n;
//     }
//     st.push(i);
//   }
//   for (int i = 0; i < n; i++)
//   {
//     area = max(area, arr[i] * (nse[i] - pse[i] - 1));
//   }
//   cout << area;

//   return 0;
// }
// Second Appraoch
//  In this approach we did was we didnt pre calculated the pse and nse we did it on the go
// We too the variables like maxArea , nse , pse and a element which was the element we are calculating
//  so first we pushed indexes into stack then check while if the top > height[i]
//  we got the elemetn to calculate for then we took that element the nse will be just after that the current i and pse will be st.top() thats why it stopped and then we fidn area with element*(nse-pse-1) and we good to go and aslo update if it is maximum

int main()
{

  int n;
  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  stack<int> st;
  int nse = 0, pse = 0;
  int element = 0;
  int maxArea = 0;
  for (int i = 0; i < n; i++)
  {

    while (!st.empty() && arr[st.top()] > arr[i])
    {
      element = st.top();
      st.pop();
      nse = i;
      pse = st.empty() ? -1 : st.top();
      maxArea = max(maxArea, arr[element] * (nse - pse - 1));
    }
    st.push(i);
  }
  // these are the elements which do not have a nse or a pse
  while (!st.empty())
  {
    element = st.top();
    st.pop();
    nse = n;
    pse = st.empty() ? -1 : st.top();
    maxArea = max(maxArea, arr[element] * (nse - pse - 1));
  }
  cout << maxArea;
  return 0;
}
