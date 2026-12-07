#include<iostream>
using namespace std;
//! A dangling pointer references memory that has been deallocated. Assigning p = nullptr; immediately after delete p; helps avoid accidental use of invalid memory.
//delete[] reads the array length information and calls the destructor for each element in the array before freeing the memory. Using delete only destroys the first element.
class Student {
    public: 
    char name[50];
    int age;
   int grade;
   int id;
};
int main (){
    Student *a1= new Student;
    int *arr = new int[5];// Dma of array 
    for(int i =0;i<5;i++){
      cin>>  arr[i];
    }
    
for(int i=0;i<5;i++){
    cout<<arr[i]<<endl;
}
delete[](arr);// deleting an entire array
    (*a1).age =19;
    cout<<(*a1).age<<endl;
    a1->age = 20;
    cout<<a1->age;
     return 0;
}