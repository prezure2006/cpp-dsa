#include <bits/stdc++.h>
using namespace std;
// Not solved correctly
// took help over  syntax but the idea was mine
int main() {
    

    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin >> n;
        vector<int> bananas(n);
        for(int i=0;i<n;i++){
          cin>> bananas[i];

        }
        map<int , int> dist;
        for(int i =0;i<n;i++){
dist[bananas[i]] = i;
        }
        vector<pair<int , int> >valj(dist.begin(), dist.end());
  sort(valj.begin(), valj.end(), [](const auto& a, const auto& b) {
        return a.first > b.first;
    });
        long long sum = 0;
        int i =0;
    for (const auto& p : valj) {
    // p.first is the key, p.second is the value
    int distanceLeft =abs( p.second -i);
    sum += distanceLeft; 
    i = p.second;
}
    cout<<sum<<endl;
    }

    return 0;
}