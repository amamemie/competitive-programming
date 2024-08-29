using namespace std;
#include <bits/stdc++.h>
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int n;
  cin>>n;
  while(n--){
    int uwu;
    cin>>uwu;
    int suma = 0;
    for (int i = 0; i < uwu; ++i)
    {
      int c;
      cin>>c;
      if(i%2 == 0){
        suma = suma + c;
      }
      else{
        suma = suma - c;
      }
    }
    cout<<suma<<"\n";
  }

  return 0;
}