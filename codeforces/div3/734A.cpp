#include <bits/stdc++.h>
using namespace std;

int main() {
    

    
int n ;
cin>>n;
string s ;
cin>> s;
int cAnton = 0;
int cDanik = 0;

for(int i =0;i<n;i++){
if(s[i] == 'A'){
  cAnton++;

}else{
  cDanik++;


}
}
if(cAnton>cDanik){
  cout<<"Anton"<<endl;
}else if(cAnton<cDanik){
  cout<<"Danik"<<endl;
}else{
cout<<"Friendship"<<endl;
}
    

    return 0;
}