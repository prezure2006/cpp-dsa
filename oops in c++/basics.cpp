#include <bits/stdc++.h>
using namespace std;
class Footballers{
  public:
  string name ;
  int age;
  float height;

};
// We can pass a class to a fucntion
void print(Footballers k){
  cout<< k.name << " "<< k.age << " " << k.height<<endl;
}
int main() {
   Footballers a,b;
   a.name = "Priyanshu";
   a.age = 34;
   a.height =5.9;
   print(a);


    return 0;
}