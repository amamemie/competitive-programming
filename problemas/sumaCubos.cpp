#include <bits/stdc++.h>
using namespace std;

int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    long long n;
    cin>>n;
    while(n--){
      long long a;
      cin>>a;
      bool sw = false;
      vector<long long> numeritos(1001);
      for (int i = 0; i < 1001; ++i)
      {
        numeritos[i] = i*i*i;
      }
      for (int i = 0; i < 1001; ++i)
      {
        cout<<numeritos[i]<<"\n";
        cout<<numeritos[1001-i]<<"\n";
      }
      for (int i = 0; i < 1001; ++i)
      {
        long long uwu = numeritos[i];
        long long uwu2 = numeritos[1001-i];
        if((uwu + uwu2) == a){
          sw = true;
        }
      }
      if(sw){
        cout<<"SI\n";
      }
      else{
        cout<<"NO\n";
      }

    }
    return 0;
}