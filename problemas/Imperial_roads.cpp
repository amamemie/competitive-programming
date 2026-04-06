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
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
struct DSU{
    ll num;
    vector<ll> parent, sizes;
    DSU(){};
    DSU(ll n){
        init(n);
    }
    void init(ll n){
        num = n;
        parent.resize(n+1);
        sizes.resize(n+1);
        for(ll i = 0; i <= n; i++){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        num--;

        if(sizes[x] > sizes[y]){
            parent[y] = x;
            sizes[x]+=sizes[y];
        }
        else{
            parent[x] = y;
            sizes[y]+=sizes[x];
        }
    }
};
ll n,m;
vector<pair<ll,pair<ll,ll>>> lista;
vector<pair<ll,ll>> G[N];
ll Kruskal_MST(){
    sort(lista.begin(),lista.end());
    ll mst = 0ll, t = 1ll;
    DSU dsu(n);
    for(auto x : lista){
        if(dsu.find(x.s.f) != dsu.find(x.s.s)){
            G[x.s.f].pb({x.s.s,x.f});
            G[x.s.s].pb({x.s.f,x.f});
            dsu.join(x.s.f,x.s.s);
            mst+=x.f;
            t++;
        }
        if(t == n) break;
    }
    return mst;
}
map<pair<ll,ll>, ll> mp;
ll up[N][LOG];
ll maxis[N][LOG];
ll depth[N];
void dfs(ll u){
    for(auto x : G[u]){
        ll v = x.f;
        ll w = x.s;
        if(depth[v] != -1) continue;
        depth[v] = depth[u] + 1;
        ll a = u;
        ll b = v;
        if(a > b) swap(a,b);
        up[v][0] = u;
        maxis[v][0] = mp[{a,b}];
        for(ll j = 1; j < LOG; j++){
            up[v][j] = up[up[v][j-1]][j-1];
            maxis[v][j] = max(maxis[v][j-1],maxis[up[v][j-1]][j-1]);
        }
        dfs(v);
    }
}   
ll get_lca(ll a, ll b){
    if(depth[a] < depth[b]) swap(a,b);
    ll k = depth[a] - depth[b];
    for(ll i = LOG-1; i>=0; i--){
        if(k&(1ll<<i)){
            a = up[a][i];
        }
    }
    if(a == b) return a;
    for(ll j = LOG-1; j >= 0; j--){
        if(up[a][j] != up[b][j]){
            a = up[a][j];
            b = up[b][j];
        }
    }
    return up[a][0];
}
ll get_maxi(ll a, ll lca){
    ll k = depth[a] - depth[lca];
    ll maxi = 0ll;
    for(ll j = LOG-1; j>=0; j--){   
        if(k&(1ll<<j)){
            maxi = max(maxi,maxis[a][j]);
            a = up[a][j];
        }
    }
    return maxi;
}
ll get_maxi_path(ll a, ll b){
    ll lca = get_lca(a,b);
    ll uwu = get_maxi(a,lca);
    ll owo = get_maxi(b,lca);
    return max(uwu,owo);
}
void solve(){
    cin >> n >> m;
    repl(i,0,m){
        ll a,b,c; cin >> a >> b >> c;
        lista.pb({c,{a,b}});
        mp[{a,b}] = c;
    }
    repl(i,0,n+1) depth[i] = -1;
    ll ans = Kruskal_MST();
    depth[1] = 0ll;
    up[1][0] = 0ll;
    dfs(1);
    ll q; cin >> q;
    repl(i,0,q){
        ll a,b; cin >> a >> b;
        cout << mp[{a,b}]+ans-get_maxi_path(a,b) <<"\n";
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