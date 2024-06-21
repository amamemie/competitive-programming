
#include <bits/stdc++.h>
using namespace std;
int main(){
	
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
	int n; 
	cin>>n;
	set<char> WaldoDeidad;
	WaldoDeidad.insert('c');
	WaldoDeidad.insert('o');
	WaldoDeidad.insert('d');
	WaldoDeidad.insert('e');
	WaldoDeidad.insert('f');
	WaldoDeidad.insert('o');
	WaldoDeidad.insert('r');
	WaldoDeidad.insert('c');
	WaldoDeidad.insert('e');
	WaldoDeidad.insert('s');
	for (int i = 0; i < n; ++i)
	{
		char x;
		cin>>x;
		if(WaldoDeidad.count(x)){
			cout<<"YES\n";
		}
		else{
			cout<<"NO\n";
		}
	}
	return 0;
}
