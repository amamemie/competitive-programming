#include <bits/stdc++.h>
using namespace std;
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int x,a,b,c,d;
  cin>>x;
  while (x--) {
    bool sw = false;
    cin>>a>>b>>c>>d;
    if(a>b){
      // 2 9 
      for (int i = b; i < a; ++i)
      {
          if(i == c){
            if(sw){
              sw = false;
            }
            else{
              sw = true;
            }
          }
          if(i == d){
            if(sw){
              sw = false;
            }
            else{
              sw = true;
            }
          }
      }
    }
    else{
      //
      for (int i = a; i < b; ++i)
      {
          if(i == c){
            if(sw){
              sw = false;
            }
            else{
              sw = true;
            }
          }
          if(i == d){
            if(sw){
              sw = false;
            }
            else{
              sw = true;
            }
          }
      }
    }
    if(sw){
      cout<<"YES\n";
    }
    else{
      cout<<"NO\n";
    }
  }
  return 0;
}