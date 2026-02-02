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
const int N = 1e5 + 10;
const ll mod = 998244353;
std::vector<ll> G[N];
ll vis[N];
ll n,m;	
bool check = false;

void dfs(ll hijo, ll papa, vector<ll>& v){
	v.pb(hijo);
	vis[hijo] = papa;
	for(ll owo : G[hijo]){
		if(vis[owo] == -1){
			dfs(owo,hijo,v);
		}
		else{
			if(owo != papa and !check){
				v.pb(owo);
				bool ok = false;
				ll 	tag = v[v.size()-1];
				std::vector<ll> ans;
				repl(i,0,v.size()){
					if(v[i] == tag) ok = true;
					if(ok) ans.pb(v[i]);
				}
				cout << ans.size() << "\n";
				print(ans);
				v.pop_back();
				check = true;
			}
		}
	}
	v.pop_back();
}
void solve(){
	cin >> n >> m;
	clr(vis,-1);
	repl(i,0,m){
		ll a,b; cin >>a>>b;
		G[a].pb(b);
		G[b].pb(a);
	}
	vector<ll> v;
	repl(i,1,n+1){
		if(vis[i] == -1){
			dfs(i,0,v);
		}
	}
	if(!check)
		cout << "IMPOSSIBLE\n";
	
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/
  	