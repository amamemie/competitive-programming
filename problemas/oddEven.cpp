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
    std::vector<int> v(n);
    int primeroI = 0;
    int primero = 0;
    bool sw = true;
    bool swI = true;
    for (int j = 0; j < n; ++j)
    {
      int x;
      cin>>x;
      v[j] = x;
      if(j%2 == 0){
        //par
        if(j == 0 && x%2 == 0){
          primero = 0;
        }
        else if(j == 0 && x%2 != 0 ){
          primero = 1;
        }
        if(x%2 != primero){
          sw = false;
        }

      }
      else{
        //impar
        if(j == 1 && x%2 == 0){
          primeroI = 0;
        }
        else if(j == 1 && x%2 != 0){
          primeroI = 1;
        }
        if(x%2 != primeroI){
          swI = false;
        }
      }
      
    }

    if(sw == true && swI == true){
      cout<<"YES\n";
    }
    else{
      cout<<"NO\n";
    }
  }
  return 0;
}