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
	#define vl vector<ll>
	#define vs vector<string>
	#define vc vector<char>
	#define vp vector<pair<ll,ll>>
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<int, int> ii;
	typedef vector<int> vi;
	typedef vector<ii> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1e5+1;
	const int oo = 1e9 + 7;

	/*const int N = 1e6 + 10;
	int criba[N];
	void fuck(){
		//criba[0] = criba[1] = false;
		repl(i,0,N){
			criba[i] = 0;
		}
		for (int i = 2; i < N; ++i)
		{
				for (int j = i; j < N; j+=i)
				{
					criba[j]++;
				}
		}
	}*/

	ll power(ll k, ll x) {
		ll result = 1;
		ll base = k % mod;
		while (x > 0) {
		    if (x & 1) {
		        result = (result * base) % mod;
		    }
		    base = (base*base) % mod;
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

	/*const int N = 1e5 + 10;
	ll dp[N];
	ll n;
	ll k;
	ll h[N];

	ll f(ll pos){
		if(pos >= n) return 1e9;
		if(pos == n-1) return 0;
		ll &ans = dp[pos];
		if(ans == -1){
			ans = 1e9;
			repl(i,1,k+1){
				ans = min(ans, f(pos + i) + abs(h[pos] - h[pos + i]));
			}
			
		}
		return ans;
	}*/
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
			reads(uwu);
			if(sz(uwu) > 10){
				papu(uwu[0]<<sz(uwu)-2<<uwu[sz(uwu)-1]);
			}
			else{
				papu(uwu);
			}
		}
	    return 0;
	}
