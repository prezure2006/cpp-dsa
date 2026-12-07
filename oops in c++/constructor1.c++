#include<iostream>
using namespace std;
class cons {
       public:
    string name ; 
    int age;
   int grade;
   int id;

   // The name of constructor is same as of class and it dont hae a return type
   // A Default constructor is already present
   // If you make a constructor then you can use that for different initialization you need different constructor
   // There could be multiple constructors
   cons(){

   }
   cons(string f , int b ,char c,int d){
    name = f;
    age = b;    
grade = c;
id = d;

   }
   void display(){
    cout<<"Name : "<<name<<endl;
    cout<<"Age : "<<age<<endl;
    cout<<"Grade : "<<grade<<endl;
    cout<<"ID : "<<id<<endl;
   }
};
int main (){
    cons c1 ("Lucky Shaw ",19,'A',123);
    cons c2("Sumit Agarwal",20,'B',456);
    cons c3("Amit Kumar", 18,'A',789 );
    cons c4;
    c4.name = "Ravi Kishan";
    c4.age = 35;
    c4.grade = 'H';
    c4.id = 674;
    c1.display();
    c2.display();
    c3.display();
    c4.display();
     return 0;
}