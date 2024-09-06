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
      int a;
      cin>>a;
      string uwu;
      cin>>uwu;
      string aux = "-1";
      int cg = 2, co = 3, cm = 2, cu = 2, cn = 1;
      int count = 0;
      for(char x : uwu){

        if('g' == x && cg > 0){
          cg--;
        }
        else if('o' == x && co > 0){
          co--;
        }
        else if('m' == x && cm > 0){
          cm--;
        }
        else if('u' == x && cu > 0){
          cu--;
        }
        else if('n' == x && cn > 0){
          cn--;
        }
        else if(cg+co+cm+cu+cn == 0){
          count++;
          if(count == 1){
            aux = "GOMU GOMU NO ";
          }
          aux = aux + x;
        }
      }
      cout<<aux<<"\n";
    }
    return 0;
}