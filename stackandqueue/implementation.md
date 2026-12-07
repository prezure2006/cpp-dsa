# All the implementations of stack and queue

[Stack using one Queue]

```
class QueueStack {
     queue<int> stack1;
public:
    QueueStack() {

    };



    void push(int x) {

stack1.push(x);
        int sz =stack1.size();
        for(int  i =0;i<sz-1;i++){
 stack1.push(stack1.front());
            stack1.pop();
        }


    }

    int pop() {
        int toop = stack1.front();
   stack1.pop();
   return toop;
    }

    int top() {
    return stack1.front();
    }

    bool isEmpty() {
  if(stack1.empty()){
    return true;
  }else{
    return false;
  }
    }
};
```

[Queue Using Two Stack]

```

class StackQueue {
public:
stack<int> s1;
stack<int> s2;

    StackQueue() {
    };

    void push(int x) {
 while(!s1.empty()){
    s2.push(s1.top());
    s1.pop();
 }
 s1.push(x);
 while(!s2.empty()){
    s1.push(s2.top());
    s2.pop();
 }
    }


    int pop() {
  int val = s1.top();
  s1.pop();
  return val;

    }

    int peek() {
    return s1.top();
    }

    bool isEmpty() {
  return s1.empty();
    }
};
```

[Stack using linked List]

```

class LinkedListStack {
    struct Node {
        int val;
        Node* next;
        Node(int v) : val(v), next(nullptr) {}
    };

    Node* head = nullptr;

public:
    LinkedListStack() {}

    void push(int x) {
        Node* newNode = new Node(x);
        newNode->next = head;
        head = newNode;
    }

    int pop() {
        Node* temp = head;
        int res = temp->val;
        head = head->next;
        delete temp;
        return res;
    }

    int top() {
        return head->val;
    }

    bool isEmpty() {
        return head == nullptr;
    }
};
```

[LinkedList Implementation of queue]

```


class LinkedListQueue {
public:
    struct Node {
        int val;
        Node* next;
        Node(int v) : val(v), next(nullptr) {}
    };

    Node* front;
    Node* rear;

    LinkedListQueue() {
        front = nullptr;
        rear = nullptr;
    }

    void push(int x) {
        Node* newNode = new Node(x);
        if (front == nullptr) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int pop() {
        if (front == nullptr) {
            return -1;
        }
        Node* temp = front;
        int poppedVal = temp->val;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;
        }
        delete temp;
        return poppedVal;
    }

    int peek() {
        if (front == nullptr) {
            return -1;
        }
        return front->val;
    }

    bool isEmpty() {
        return front == nullptr;
    }
};
```

[Infix to prefix]

```

```

[Prefix to infix]

1> Reverse the given string
2> Push the operands into the stack and when you get a operator pop two operands and do the opeartion and oush it into the stack

```
class Solution {
  public:
    string preToInfix(string &s) {
        // code here
        stack <string> st;
        int n = s.size();
       int i = n-1;
       while(i>=0){
           {
               if(s[i]>='0' && s[i]<='9' || s[i]>='a' && s[i]<='z' || s[i]>='A'
               && s[i]<='Z'){
                   ;
                   st.push(string (1, s[i]));
               }
               else{
                  string t1 = st.top();
                  st.pop();
                  string t2 = st.top();
                  st.pop();
                  string conv = "("+t1 +string(1,s[i]) + t2 +")";
                  st.push(conv);
               }
              i--;
           }
       }
       return st.top();
    }
};
```

[Postfix to infix]
1> Start from the first index see operand push it into the stack see operator take out two operand and the second will be first and first will be second wrap it around () and push it

```
class Solution {
  public:
    string postToInfix(string &s) {
        // code here

                // code here
                stack <string> st;
                int n = s.size();
               int i =0;
               while(i<n){
                   {
                       if(s[i]>='0' && s[i]<='9' || s[i]>='a' && s[i]<='z' || s[i]>='A'
                       && s[i]<='Z'){

                           st.push(string (1, s[i]));
                       }
                       else{
                          string t1 = st.top();
                          st.pop();
                          string t2 = st.top();
                          st.pop();
                          string conv = "("+t2+string(1,s[i]) + t1+")";
                          st.push(conv);
                       }
                      i++;
                   }
               }
               return st.top();
    }
};
```
