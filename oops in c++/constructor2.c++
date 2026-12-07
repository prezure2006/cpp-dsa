#include<iostream>
using namespace std;

// A shallow copy creates a new outer object but keeps references to nested objects, whereas a deep copy creates a new outer object and recursively duplicates all nested objects so nothing is shared
// Two ways of creating a deep copy 
// 1> c3 =c1;
// 2> cons c3(c1);
class cons {
   
public  :
    string name ; 
    int age;
   int grade;
   int id;
   public:

   cons(string f , int b ,char c,int d){// Parameterized constructor
    name = f;
    age = b;    
grade = c;
id = d;

   }
cons (string f , int b){
    name  =f;
    age = b;
}
 cons (cons &b){// copy constructor
    name = b.name;
    age = b.age;    
grade = b.grade;
    id = b.id;
}
   void display(){
    cout<<"Name: "<<name<<endl;
    cout<<"Age:"<<age<<endl;
    cout<<"Grade : "<<grade<<endl;
    cout<<"ID : "<<id<<endl;
   }
};



int main (){
    cons c1 ("Prasheel Kumar Singh ",21,'A',123);
    cons c2("Ravi Kumar Garg",21,'A',356);
    // Mixing the default and parameterized
    cons c3("Jiraya Hakumari",45);
    c3.grade = 'D';
    c3.id = 346;
    c1 = c3;//Deep Copy
    c1.display();
    c2.display();

    c3.display();
     return 0;
}