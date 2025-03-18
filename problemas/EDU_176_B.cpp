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
	#define F first
	#define S second
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.F<<" "<<x.S);}
	using namespace std;
	const int MOD = 1000000000 + 7;
	const int N = (1e5) + 10;
	const int oo = 1e9 + 7;

	/*bool criba[oo];

	void f_criba(){
		repl(i,0,oo){
			criba[i] = true;
		}
		criba[0] = criba[1] = false;
		for (int i = 2; i*i <= oo; ++i)
		{
			if(criba[i] == true){
				for (int j = i+i; j < oo; j+=i)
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
	/*vector<int> G[N];
	int vis[N];

	void dfs(int node) {
		vis[node] = 1;
		for(int i = 0; i < G[node].size(); i++) {
			int v = G[node][i];
			if(!vis[v])
				dfs(v);
		}
	}*/
	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	ll sumas[N];
	void fuck(){
		repl(i,0,N){
			sumas[i] = 1;
		}
		sumas[0] = 0;
		for (int i = 2; i * i < N; ++i)
		{
			sumas[i]++;
			for (int j = i+i; j < N ; j +=i)
			{
				sumas[j]++;
			}
		}
	}
	int main() {
	    init_code();
	    papucasos(t){
	    	readl(n);
		   	readl(k);
		   	vl v(n);
		   	ll maxi = 0ll;
		   	repl(i,0,n){
		   		readl(a);
		   		v[i] = a;
		   	}
		   	//print(v);
		   	ll costo = 0ll;
		   	ll ans = 0ll;
		   	if(k == 1){
		   		ll uwu = v[0]+v[n-1];
		   		repl(i,1,n-1){
		   			uwu = max(uwu, v[i] + v[0]);
		   			uwu =  max(uwu, v[i] + v[n-1]);
		   		}
		   		costo = uwu;
		   	}
		   	else{
		   		sort(all(v));
			   	repl(i,0,k+1){
			   		costo += v[n-i-1];
			   	}
		   	}
		   	papu(costo);
	    }	

	    return 0;
	}