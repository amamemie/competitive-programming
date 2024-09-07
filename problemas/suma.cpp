#include <bits/stdc++.h>
using namespace std;

int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int n;
    cin>>n;
    while(n--){
      int a, b, c;
      cin>>a>>b>>c;
      bool sw = false;
      if(a + b == c){
        sw = true;
      }
      else if(b + c == a){
        sw = true;
      }
      else if(a + c == b){
        sw = true;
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