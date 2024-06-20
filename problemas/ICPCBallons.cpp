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
    int n,c=0;
    string x;
    cin>>n>>x;
    std::set<char> se;
    for (char s : x)
    {
      if(!se.count(s)){
        se.insert(s);
        c++;
        c++;
      }
      else{
        c++;
      }
    }
    cout<<c<<"\n";
  }
  return 0;
}