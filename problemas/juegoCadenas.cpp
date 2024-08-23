using namespace std;
#include <bits/stdc++.h>
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    string palo = ""; int n = 0;
    cin>>palo>>n;
    while(n--)
    {
      int m, p;
      string x;
      cin>>m;
      if(m == 1){
         reverse(palo.begin(), palo.end());
      }
      else if(m == 2){
        cin>>p;
        cin>>x;
        if (p == 1)
        {
          palo = x + palo;
        }
        else{
          palo = palo + x;
        }
      }
      else if(m == 3){
        cin>>p;
        if(palo.size() != 0){
          if (p == 1)
          {
            palo.erase(0, 1);
          }
          else{
            palo.erase(palo.length()-1, 1);
          }
        }
      }
    }
    cout<<palo;

  return 0;
}