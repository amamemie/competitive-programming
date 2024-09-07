#include <bits/stdc++.h>
using namespace std;

int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int n;
    cin>>n;
    int a;
    while(n--){
      set <long long> uwu;
      cin>>a;
      int c;
      for (int i = 0; i < a; ++i)
      {
      	cin>>c;
      	uwu.insert(c);
      }
      if(uwu.size() == a){
      	cout<<"YES\n";
      }
      else{
      	cout<<"NO\n";
      }
    }
    return 0;
}