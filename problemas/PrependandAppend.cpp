#include <bits/stdc++.h>
using namespace std;

int main(){
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int t,n;
  cin>>t;
  for (int i = 0; i < t; i++) {
    cin>>n;
    string binario = "";
    cin>>binario;
    int waldo = 0;
    while(binario[waldo] != binario[n-1]){
      waldo++;
      n--;
      if(waldo == n){
        break;
      }
    }
    
    cout<<n-waldo<<"\n";
  }
  return 0;
}