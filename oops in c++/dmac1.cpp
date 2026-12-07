#include <bits/stdc++.h>
using namespace std;
// shared_ptr

int main() {
   shared_ptr<int> ptr1 = make_shared<int>(42);
  cout << "Count: " << ptr1.use_count() << '\n';

    return 0;
}