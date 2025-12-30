#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = (2*(1e5))+1;
const double EPS = 1e-7;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
ll ans[N];
vl G[N];
ll vis[N];
ll dfs(ll x){
	ll cur = 0ll;
	cur += G[x].size();
	for(ll y : G[x]){
		cur += dfs(y);
	}
	ans[x] = cur;
	return cur;
}
void solve(){
	ll n; cin >> n;
	vl v(n+1);
	clr(vis,0);
	repl(i,2,n+1){
		cin >> v[i];
		G[v[i]].pb(i);
	}
	dfs(1);
	repl(i,1,n+1) cout << ans[i] << " ";
	
}
int main() {
   	init_code();
   	fast_io;
    int t = 1;
    //cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
