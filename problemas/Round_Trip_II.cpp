	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define rev(i,a,b) for(long long i = a; i >= b; i--)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	#define raya cout<<"----------------------\n"
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1e5;
	const int oo = 1e9 + 7;

	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}
	ll vis[N+10];
	vl G[N+1];
	bool sw = false;
	vl ans;
	vl temp;
	ll parent[N+10];
	ll n, m;
	void dfs(ll node){
		vis[node] = 1;
		repl(i,0,sz(G[node])){
			ll x = G[node][i];
			if(vis[x] == 0){
				parent[x] = node;
				dfs(x);	
			}
			else if(vis[x] == 1){
				sw = true;
				parent[x] = node;
				ll ini = x;
				while(ini != parent[x]){
					papu(x);
					temp.pb(x);
					x = parent[x];
				}
				temp.pb(x);
			}
		}
		vis[node] = 2;
		ans.pb(node);
	}
	void topological_sort(){
		ans.clear();
		repl(i,1,n+1){
			if(vis[i] == 0){
				dfs(i);
			}	
		}
		reverse(all(ans));
	}
	void solve() {
		cin >> n >> m;
		clr(vis,0);
		repl(i,0,m){
			readl(a);
			readl(b);
			G[a].pb(b);
		}
		topological_sort();
		if(sw){
			temp.pb(temp[0]);
			papu(sz(temp));
			print(temp);
		}
		else{
			papu("IMPOSSIBLE");
		}
	}
	int main() {
		init_code();
	//	papucasos(t)

	    {
	        solve();
	    }

	    return 0;
	}