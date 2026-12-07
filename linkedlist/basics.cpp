#include <bits/stdc++.h>
using namespace std;
struct Node {
    int val ;
    Node* next;
};
int main()
{
   Node * newNode  = new Node();
   Node* newNode1 = new Node();

   newNode->val = 5;
   newNode1 ->val = 3;
   newNode -> next = newNode1;
   newNode1 ->next = nullptr;
   
   cout<<newNode->val<<endl;// value of the node 
cout<<newNode->next->val;// nullptr
    return 0;
}
