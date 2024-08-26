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
  	string cad;
  	cin>>uwu>>cad;
	if(cad[0] == cad[uwu-1]){
		cout<<"NO\n";
	}
	else{
		cout<<"YES\n";
	}
  }

  return 0;
}