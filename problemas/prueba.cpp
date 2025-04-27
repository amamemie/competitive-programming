	#include<bits/stdc++.h>
	#define fr(x) for (int i = 0; i < x; ++i)
	#define read(x) int x; cin>>x
	#define print(x) cout<<x<<" "
	#define casos(t) int t; cin>>t; while(t--)
	using namespace std;
	void init_code(){
		 //fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	const int N = 1e7; // 10^6
	int v[N];
	void f(){
		for (int i = 0; i < N; ++i)
		{
			v[i] = 1; // O(n)
		}
		v[0] = v[1] = 0;
		for (int i = 2; i*i < N; ++i)//i = sqrt(n) 
		{
			if(v[i] == 1){
				for (int j = i + i; j < N; j+=i)
				{
					v[j]=0;
				}
			}
		}
	}

	int acu[N];
	int vec[N];
	int main(){
		init_code();
		read(t);
		vector<int> vv;
		while(t--){
			read(x);
			vv.push_back(x);
		}
		sort(vv.begin(), vv.end());
		for (int i = 0; i < vv.size(); ++i)
		{
			print(vv[i]);
		}

		return 0;
	}