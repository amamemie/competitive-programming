#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 2e5 + 10;
const ll mod = 998244353;
std::vector<ll> G[N];
std::vector<ll> X;
std::vector<ll> Y;
std::vector<ll> papa;
std::vector<ll> path;
std::vector<ll> esCamino;

ll vis[N];
ll wis[N];

ll k,n;
ll x,y;
void dickX(ll uwu){
	queue<ll> q;
	X[uwu] = 0ll;
	q.push(uwu);
	while(!q.empty()){
		ll u = q.front();
		q.pop();
		for(ll v : G[u]){
			if(X[v] == -1){
				X[v] = X[u] + 1;
				papa[v] = u;
				q.push(v);
			}
		}
	}
}
void dickY(ll uwu){
	queue<ll> q;
	Y[uwu] = 0ll;
	q.push(uwu);
	while(!q.empty()){
		ll u = q.front();
		q.pop();
		for(ll v : G[u]){
			if(Y[v] == -1){
				Y[v] = Y[u] + 1;
				q.push(v);
			}
		}
	}
}

ll acerca(ll uwu){
	queue<ll> q;
	q.push(uwu);
	ll costo = 0ll;
	while(!q.empty()){
		ll u = q.front();
		q.pop();
		if(esCamino[u] == 1){
			break;
		}
		if(wis[u] == 1){
			break;
		}
		wis[u] = 1;
		costo++;
		for(ll v : G[u]){
			if(vis[v] < vis[u]){
				q.push(v);
			}
		}
	}
	return costo*2;
}

void getBest(){
	queue<ll> q;
	repl(i,0,n+1){
		if(esCamino[i] == 1)q.push(i), vis[i] = 0ll;
	}
	while(!q.empty()){
		ll u = q.front();
		q.pop();
		for(ll v : G[u]){
			if(vis[v] == -1){
				vis[v] = vis[u] + 1;
				q.push(v);
			}
		}
	}
}

void solve(){
	cin >> n  >> k;
	cin >> x >> y;
	X.resize(n+1);
	Y.resize(n+1);
	papa.resize(n+1);
	esCamino.resize(n+1);
	repl(i,0,n+1){
		G[i].clear();
		vis[i] = -1ll;
		wis[i] = 0ll;
		X[i] = -1ll;
		Y[i] = -1ll;
		esCamino[i] = 0ll;
	}
	path.clear();
	std::vector<ll> caminito(n+1,0);
	std::vector<ll> sbtask;
	repl(i,0,k){
		ll p; cin >> p;
		if(caminito[p] == 0){
			caminito[p] = 1;
			sbtask.pb(p);
		}
	}
	repl(i,0,n-1){
		ll a,b; cin >> a >> b;
		G[a].pb(b);
		G[b].pb(a);
	}

	dickX(x);
	while(y != x){
		esCamino[y] = 1;
		path.pb(y);
		y = papa[y];
	}
	esCamino[x] = 1;
	path.pb(x);
	//print(path);
	//print(path);

	dickY(y);
	getBest();
	std::vector<pair<ll,ll>> mejor;
	//cout << vis[2] << "\n";
	for(ll u : sbtask){
		ll uwu = vis[u];
		mejor.pb({uwu,u});
	}
	sort(mejor.begin(),mejor.end());

	ll ans = 0ll;
	//cout << vis[3] << "\n";
	repl(i,0,mejor.size()){
		ll j = mejor.size()-i-1;
		if(wis[mejor[j].s] == 1) continue;
		ll uwu = acerca(mejor[j].s);
		//cout << uwu << "\n";
		ans+=uwu;
		
	}
	cout << ans+path.size()-1 << "\n";
}	

int main() {
   	init_code();
   	//make();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/   