#include <bits/stdc++.h>
using namespace std;

int main() {
   list<int> maa;
   maa.push_back(1);
  
   maa.push_front(4);
   maa.push_front(43);
   maa.push_front(67);
for(int n : maa){
  cout<< n<< endl;
}
cout<<maa.front()<<endl;
cout<<maa.back()<<endl;
maa.front() = 23;
cout<< maa.front();
    return 0;
}