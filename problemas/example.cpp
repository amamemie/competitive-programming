#include <bits/stdc++.h>
using namespace std;
int main(){
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
	int pa;
	cin>>pa;
	for (int i = 0; i < pa; ++i)
	{
		std::vector<int> v;

		int n;
		cin>>n;
		int cont = 0;
		int uwu = 1;
		while(n != 0){
			if(n%10 != 0){
				int resto = n%10;
				cont++;
				//cout<<resto*uwu<<" ";
				v.push_back(resto*uwu);
			}
			n = n/10;
			uwu = uwu * 10;
		}
		cout<<cont<<"\n"; 
		for (int i = 0; i < v.size(); ++i)
		{
			cout<<v[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}