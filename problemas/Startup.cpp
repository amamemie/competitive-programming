	#include <bits/stdc++.h>
	using namespace std;
	int main(){
		#ifndef ONLINE_JUDGE
			freopen("in.txt", "r", stdin);
			freopen("out.txt", "w", stdout);
		#endif
		long long t;
		cin>>t;
		while(t--){
			long long n;
			long long k;
			cin>>n;
			cin>>k;
			vector<long long> cp(k, 0);
			set<long long> marcas;
			for (int i = 0; i < k; ++i)
			{	
				long long b;
				long long c;
				cin>>b;cin>>c;
				cp[b-1] = cp[b-1] + c;
				marcas.insert(b);
			}
			
			long long sumita = 0;
			if(marcas.size() <= n){
				for (int i = 0; i < k; ++i)
				{
					sumita += cp[i];
				}
			}
			else{
				sumita = 0;
				sort(cp.begin(), cp.end());
				reverse(cp.begin(), cp.end());
				for (int i = 0; i < n; ++i)
				{
					sumita += cp[i];
				}
			}
			cout<<sumita<<endl;
		}
		return 0;
	}
