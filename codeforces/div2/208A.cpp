#include <bits/stdc++.h>
using namespace std;
// Dubstep
int main()
{
  string s;
  cin >> s;
  int flag = 0; // flag for printing spaces
  for (int i = 0; i < s.size(); i++)
  {
    if (i + 2 < s.size() && s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B')
    { // Ek naya wub aya space print kardo
      if (flag == 1)
      {
        cout << " ";
        // flag ko zero kardo taki space 2 bar print na ho paye
        flag = 0;
      }
      // Ek baaar loop me increase ho hi raha hai tum 2 baar badha do
      i += 2;
    }
    else
    {
      // Ek naya characcter dikha joki wub nahi hai toh flag ko 1 kardo space kabhi bhi print ho sakta hai
      cout << s[i], flag = 1;
    }
  }

  return 0;
}