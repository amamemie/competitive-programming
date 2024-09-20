#include <bits/stdc++.h>
using namespace std;
int main(){
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
	long long n;
	cin>>n;
	while(n--){
		long long n, a;
		cin>>n;
		vector<long long> v;
		for (long long i = 0; i < n; ++i)
		 {
		 	cin>>a;
		 	v.push_back(a);
		 } 
		 long long uwu = 0;
		 long long ultimo = v.size()-1;
		 for (long long i = 0; i < n-1 ; ++i)
		 {
		 	if(i != ultimo-1){
		 		v[ultimo-1] = v[ultimo-1] - v[i];
		 	}
		 }
		 uwu = v[ultimo] - v[ultimo-1];
		 cout<<uwu<<endl;

	}
	return 0;
}
