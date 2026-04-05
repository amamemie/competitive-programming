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
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 1e4 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll n,m;
vector<ll> G[N];
ll up[N][LOG];
ll vis[N];
void dfs(ll u){
    for(ll v : G[u]){
        up[v][0] = u;
        vis[v] = vis[u] + 1ll;
        for(ll j = 1; j < LOG; j++){
            up[v][j] = up[up[v][j-1]][j-1];
        }
        dfs(v);
    }
}
ll get_lca(ll a, ll b){
    if(vis[a] < vis[b]) swap(a,b);
    ll k = vis[a] - vis[b];
    for(ll j = LOG-1; j >= 0; j--){
        if(k&(1ll<<j)){
            a = up[a][j];
        }
    }
    if(a == b){
        return a;
    }
    for(ll j = LOG-1; j >= 0; j--){
        if(up[a][j] != up[b][j]){
            a = up[a][j];
            b = up[b][j];
        }
    }
    return up[a][0];
}
void solve(){
    cin >> n;
    repl(i,0,n+1)vis[i] = 0ll;
    repl(i,0,n){
        ll x; cin >> x;
        repl(j,0,x){
            ll y; cin >> y;
            G[i].pb(y);
        }
    }
    dfs(0);
    ll q; cin >> q;
    repl(i,0,q){
        ll a,b; cin >> a >> b;
        cout << get_lca(a,b) << "\n";
    }
}
int main() { 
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
Dios tuvo misericordia de un pecador como yo.
*/