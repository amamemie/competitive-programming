#include <bits/stdc++.h>
using namespace std;
#define readi(x) int x; cin >> x
 
int main() {
 
  readi(n);
  readi(k);
  int aux;
  if (n==1 && k==1)
  {
    cout << 1;
  }
  else if (n==k)
   {
    cout << 0;
   }
   else if(n==1){
    cout << k;
   }
   else{
    aux = (k/n);
    if ((aux*n) + (n-1) > k) 
    {
      aux --;
    }
    cout << aux;
   }
 
  return 0;
}