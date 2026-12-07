#include <bits/stdc++.h>
using namespace std;

int main() {
 queue<int> gp;
 gp.push(34);// inserts element
 gp.push(23);
 gp.push(99);
 gp.push(45);
 gp.pop();// removes front element
 gp.empty();// checks that if a queue is empty
 gp.size();// finds the size of the queue
gp.peek();
//  cout<<gp.front()<<endl;// takes O(1)time
//  cout<<gp.back()<<endl;// takes O(1)time
//  for (queue<int> temp = gp; !temp.empty(); temp.pop())
//         cout << temp.front() << " ";
        return 0;
}
    
