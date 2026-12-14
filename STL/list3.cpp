#include <bits/stdc++.h>
using namespace std;

int main() {
    list<char> sr;
    sr.push_back(2);
    sr.push_back(3);
    sr.push_back(4);
    sr.push_back(5);
    sr.push_back(7);
    sr.push_back(9);
    sr.push_back(3);

    auto it = find(sr.begin(), sr.end(),4);
    if(it !=sr.end())
    cout<< *it<<endl;
    return 0;
}