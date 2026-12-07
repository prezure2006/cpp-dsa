#include <bits/stdc++.h>
using namespace std;
class Footballer{
  public:
  string name ;
  int age ;
  int goals ;
  
  Footballer(string name , int age, int goals){
    this.name = name;
    this.age = age;
    this.goals = goals;
  }
  void display(){
   cout<< name<<endl;
   cout<< age<<endl;
   cout<< goals<<endl;
  }
};
int main() {
   Footballer f1("Cristiano Ronaldo",41,1000);
   f1.display();
   return 0;
}