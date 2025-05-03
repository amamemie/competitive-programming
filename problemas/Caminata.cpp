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
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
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
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<int, int> ii;
	typedef vector<int> vi;
	typedef vector<ii> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1e5+10;
	const int oo = 1e9 + 7;
	ll n;
	ll dp[N];
	ll v[N];

	vl G[N];
	ll vis[N];
	ll values[N];

	ll fuck(ll likes, ll pos){
		if(pos > n){
			return 0;
		}
		if(values[pos] <= likes){
			return 0;
		}
		if(likes < values[pos] and pos != 1){
			return 1;
		}
		ll &ans  = dp[pos];
		if(ans == -1){
			ans = 0ll;
			vis[pos] = 0ll;
			for(ll v : G[pos]){
				if(vis[v] == -1){
					vis[v] = vis[pos] + 1;
					ans += fuck(values[v], v);
					ans += fuck(likes,v);
					vis[v] = ans;
				}
			}
			
		}
		return ans;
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
		cin >> n;
		clr(dp,-1);
		clr(vis, -1);
		repl(i,2,n+1){
			readl(a);
			G[a].pb(i);
			G[i].pb(a);
		}
		repl(i,1,n+1){
			cin >> values[i];
		}
		fuck(values[1],1);
		repl(i,2,n+1){
			papusalto(vis[i]);
		}
		print(dp);
	 	return 0;   
	}