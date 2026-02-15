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
std::vector<ll> v;
ll entra[N];
ll root;
ll vis[N];
std::vector<ll> ans;
void dfs(ll x){	
	if(x == root or vis[x] == 1){
		return;
	}
	vis[x] = 1;
	ans.pb(x);
	dfs(G[x][0]);
}
void solve(){
	ll n; cin >> n;
	v.resize(n+1);
	repl(i,0,n+1)G[i].clear(), entra[i] = 0ll;
	clr(vis,0);
	repl(i,1,n+1){
		cin >> v[i];
		if(v[i] == i){
			root = i;
		}
		else{
			G[i].pb(v[i]);
			entra[v[i]]++;
		}
	}
	ll m = 0ll;
	queue<ll> q;
	repl(i,1,n+1){
		if(entra[i] == 0)q.push(i);
	}
	cout << q.size() << "\n";
	bool sw = true;
	while(!q.empty()){
		ll x = q.front();
		q.pop();
		ans.clear();
		dfs(x);
		if(sw){
			ans.pb(root);
			sw = false;
		}
		cout << ans.size() << "\n";
		reverse(ans.begin(),ans.end());
		print(ans);
	}
	cout << "\n";
	//cout << "-----\n";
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
*/