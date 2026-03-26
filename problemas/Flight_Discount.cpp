#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979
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
const ll mod = 1e9 + 7;
const ll LOG = 20;
vector<pair<ll,ll>> G[N];
vector<pair<ll,ll>> T[N];
ll vis[N];
ll wis[N];
void dick(ll node){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> q;
    vis[node] = 0;
    q.push({0,node});
    while(!q.empty()){
        auto U = q.top();q.pop();
        ll u = U.s;
        ll cc = U.f;
        if(cc > vis[u]) continue;
        for(auto V : G[u]){
            ll v = V.f;
            ll c = V.s;
            if(vis[v] > vis[u]+c){
                vis[v] = vis[u]+c;
                q.push({vis[v],v});
            }
        }
    }
}
void dick1(ll node){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> q;
    wis[node] = 0;
    q.push({0,node});
    while(!q.empty()){
        auto U = q.top();q.pop();
        ll u = U.s;
        ll cc = U.f;
        if(cc > wis[u]) continue;
        for(auto V : T[u]){
            ll v = V.f;
            ll c = V.s;
            if(wis[v] > wis[u]+c){
                wis[v] = wis[u]+c;
                q.push({wis[v],v});
            }
        }
    }
}
void solve(){
    ll n,m; cin >> n >> m;
    repl(i,0,n+1){
        vis[i] = 1e18;
        wis[i] = 1e18;
    }
    vector<pair<ll,pair<ll,ll>>> paths;
    repl(i,0,m){
        ll a,b,c; cin >> a >> b >> c;
        G[a].pb({b,c});
        T[b].pb({a,c});
        paths.pb({a,{b,c}});
    }
    dick(1);
    dick1(n);
    ll mini = 1e18;
    for(auto x : paths){
        ll uwu = vis[x.f] + wis[x.s.f] + x.s.s/2;
        mini = min(mini,uwu);
    }
    cout << mini << "\n";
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