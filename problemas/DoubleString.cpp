
#include <bits/stdc++.h>
using namespace std;
int main(){
	
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
	int n;
	cin>>n;
	for (int i = 0; i < n; ++i)
	{
		int t;
		cin>>t;
		std::vector<string> v(t);
		for (int j = 0; j < t; ++j)
		{
			int count  = 0;
			bool sw = false;
			for (int k = 0; k < t; ++k)
			{
				string aux = "";

				if(v[j] != v[k]){
					count++;
					if(count == 1){
						aux = aux + v[k];
					}
					string uwu = aux+v[k];
					if(uwu == v[j]){
						sw = true;
					}
				}
			}
			if(sw){
				cout<<1;
			}
			else{
				cout<<0;
			}
			cout<<"\n";
		}
	}
	return 0;
}
