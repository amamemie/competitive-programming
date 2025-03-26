	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define vl vector<ll>
	#define vs vector<string>
	#define vc vector<char>
	#define vp vector<pair<ll,ll>>
	#define M_PI 3.14159265358979323846
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
	using namespace std;
	/*const ll N = 100000 + 10;
	bool criba[N];
	void fuck(){
		repl(i,0,N){
			criba[i] = true;
		}
		criba[0] = criba[1] = false;
		for (int i = 2; i*i <= N; ++i)
		{
			if(criba[i] == true){
				for (int j = i+i; j < N; j+=i)
				{
					criba[j] = false;
				}
			}
		}
	}*/
	ll power(ll k, ll x) {
		ll result = 1;
		ll base = k;
		while (x > 0) {
		    if (x & 1) {
		        result *= base;
		    }
		    base *= base;
		    x >>= 1;
		}

		return result;
	}
	/*
	const int N = 1e5;
		vector<int> G[N];
		int vis[N];

		void dfs(int node) {
		vis[node] = 1;
		for(int i = 0; i < G[node].size(); i++) {
			int v = G[node][i];
			if(!vis[v])
				dfs(v);
		}
	}*/
	const int N = 1e3 + 10;
	string s;
	int dp[N][N];
	string uwu;
	int n;
	char mid;
	int f(int i, int j) {
		if(i > j){
			return 0;
		}
	    if(i == j){
	    	return 1;
	    }
	    int &ans = dp[i][j];
	    if(ans == -1){
	    	if(s[i] == s[j]){
	    		ans = max(ans, f(i+1, j-1)+2);
	    	}
	    	else{
				ans = max(ans, f(i + 1, j));
	            ans = max(ans, f(i, j - 1));
	    	}
	    }
	    return ans;
	}
	void g(int i, int j) {
		if(i>j) return;
		if(i == j){
			//papu(i<<" "<<j);
			mid = s[i];
			return;
		}
	    if(f(i, j) == f(i+1, j-1)+2 and s[i] == s[j]) {
	        uwu.pb(s[i]);
	        g(i + 1, j - 1);
	    }else if(f(i, j) == f(i + 1, j) and s[i] != s[j]) {
	        g(i + 1, j);
	    }else if(f(i, j) == f(i, j - 1) and s[i] != s[j]) {
	        g(i, j - 1);
	    }
	}
	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	int main() {
	    init_code();
	    papucasos(t){
	    	readl(n);
	    	readl(x);
	    	vl v(n);
	    	repl(i,0,n){
	    		readl(a);
	    		v[i] = a;
	    	}
	    	sort(all(v));
	    	//print(v);
	    	ll uwu =  (upper_bound(all(v), x) - v.begin());
	    	//papu(uwu);
	    	ll cont = 0ll;
	    	cont += n-uwu;
	    	ll mini = LLONG_MAX;
	    	ll nro = 0ll;
	    	for (int i = uwu-1; i >= 0; --i)
	    	{
	    		mini = min(mini, v[i]);
	    		nro++;
	    		if(nro * mini >= x){
	    			cont++;
	    			nro = 0ll;	
	    			mini = LLONG_MAX;
	    		}
	    	}
	    	papu(cont);

	    }
	    return 0;
	}