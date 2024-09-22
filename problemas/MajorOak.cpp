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
      long long sumita = 0;
      long long b = n;
      long long a = n-k+1;
      sumita = ((b-a+1)*(a+b))/2;
      if(sumita%2==0&&sumita>=0)
         cout<<"YES\n";
      else
         cout<<"NO\n";
   }
   return 0;
}
