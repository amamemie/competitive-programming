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
ll n;
ll v[N];
ll vis[N];
ll entra[N];
std::vector<ll> G[N];
ll maxi = 0ll;
ll mini = 0ll;
bool sw = false;
ll can = 0ll;
void dfs(ll uwu){
	if(entra[uwu] == 0)sw = true;
	vis[uwu] = 1;
	can++;
	for(ll x : G[uwu]){
		if(vis[x] == 0){
			dfs(x);
		}
	}
}
void solve(){
	cin >> n;
	repl(i,0,n+1)G[i].clear(),vis[i] = 0ll,entra[i] = 0ll;
	repl(i,1,n+1){
		cin >> v[i];
		G[i].pb(v[i]);
		G[v[i]].pb(i);
		entra[v[i]]++;
	}
	maxi = 0ll;
	mini = 0ll;
	repl(i,1,n+1){
		if(vis[i] == 0){
			sw= false;
			can = 0ll;
			dfs(i);
			if(sw or can == 2)mini--;
			maxi++;
		}
	}
	//cout << mini << "\n";
	cout << maxi + mini + (mini!=0) << " " << maxi << "\n";
}	

int main() {
   	init_code();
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
Dios tuvo misericordia de un pecador como yo
*/
  	