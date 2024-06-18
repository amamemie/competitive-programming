#include <bits/stdc++.h>
using namespace std;
int main(){
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
	int t;
	int n;
	int may = 0;
	int pos = 0;
	int suma = 0;
	int c = 0;
	cin>>t;
	for (int i = 0; i < t; ++i)
	{
		cin>>n;
		std::vector<int> v(n);
		may = 0;
		suma = 0;
		pos = 0;
		c = 0;
		for (int j = 0; j < n; ++j)
		{
			cin>>v[j];
		}
		for (int j = 0; j < n; ++j)
		{
			suma = 0;
			if(v[j] > may){
				may = v[j];
				pos = j;
			}
			for (int k = 0; k <= j; ++k){
				if(k != pos){	
					suma = suma + v[k];
				}
			}
			if(suma == may){
				c++;
			}
		}
		cout<<c<<"\n";

	}
	return 0;
}
