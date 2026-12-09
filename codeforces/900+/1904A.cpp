#include <bits/stdc++.h>
using namespace std;
// This was a tough question 
int dx[4] = {-1, 1, -1 , 1};
int dy[4] = {-1 , -1 , 1 , 1};
int main() {
  int t;
  cin>> t;
  while(t--){
    int a, b;
     int c , d;// king position 
     int e, f; // queen position

    cin>> a>> b;
   
    cin>> c>> d;
    cin>> e>> f;
    set<pair<int, int> >kingHits , queenHits;
    for(int j = 0;j<4;j++){
kingHits.insert({c + dx[j]*a , d+ dy[j]*b});
kingHits.insert({c + dx[j]*b , d+ dy[j]*a});
queenHits.insert({e + dx[j]*a , f+ dy[j]*b});
queenHits.insert({e + dx[j]*b , f+ dy[j]*a});

    }
    int ans =0;
    for(auto posi: kingHits){
      if(queenHits.find(posi)!=queenHits.end()){
        ans++;
      }
    }
    cout<< ans<<endl;
  }

    return 0;
}