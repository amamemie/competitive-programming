#include <bits/stdc++.h>
using namespace std;

int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int s,x,a,b;
  cin>>x;
  while(x--){
    cin>>a>>b;
    string uwu;
    vector<string> v(a);
    int mini = 100000-1+2;
    for (int i = 0; i < a; ++i)
    {
      cin>>v[i];
    }
    sort(v.begin(), v.end());

    for (int i = 0; i < a-1; ++i)
    {
      int owo = v[i+1] - v[i];
      if(owo < mini){

        mini = owo;
      }
    }
    cout<<mini<<"\n";    
  }
  return 0;
}