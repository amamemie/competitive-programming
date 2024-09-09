#include <bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  long long t;
  cin>>t;
  while(t--){
    long long count = 0;
    long long x, y, k;
    cin>>x>>y>>k;
    bool sw = true;
    while(x > 0 || y > 0){
      if(sw){
        x = x - k;
        count++;
        sw =false;
      }
      else{
         y = y - k;
         count++;
         sw =true;
      }

    }
    cout<<count<<endl;
    
  }
  return 0;
}
