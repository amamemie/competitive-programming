#include <bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int a,b;
  cin>>a;
  while(a--){
    cin>>b;
    string uwu;
    vector<int> v;
    for (int i = 0; i < b; ++i)
    {
      cin>>uwu;
      int c = 0;
      for(char xd : uwu ){
      	c++;
        if(xd == '#'){
        	v.push_back(c);
        }
      }

    }
    for (int i = v.size()-1; i >= 0; --i)
    {
    	cout<<v[i]<<" ";
    }
    cout<<"\n";
  }
  return 0;
}