#include <bits/stdc++.h>
using namespace std;
int main(){
   #ifndef ONLINE_JUDGE
      freopen("in.txt", "r", stdin);
      freopen("out.txt", "w", stdout);
   #endif
   int n;
   cin>>n;
   while(n--){
      int n, k;
      cin>>n>>k;
      int pa = 0;
      int ans = 0;
      for (int i = 0; i < n; ++i){
         int a;
         cin>>a;
         if(a>=k){
            pa = pa + a;
         }
         else if(pa!= 0 && a == 0){
            ans++;
            pa--;
         }
      }
      cout<<ans<<endl;

   }
   return 0;
}
