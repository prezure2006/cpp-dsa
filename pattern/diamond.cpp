#include <bits/stdc++.h>
using namespace std;

int main() {
  int n  = 5;
 
   for (int i = 1; i <= n; i++)// starting with 1 till n 
    {
        for (int j = 0; j < n - i; j++)// no of spaces 
            cout << " ";

        for (int j = 1; j <= i; j++)// star
            cout << "* ";

        cout << '\n';
    }
   for (int i = n-1; i >= 1; i--)
    {
        for (int j = 0; j < n - i; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << "* ";

        cout << '\n';
    }
    return 0;
}