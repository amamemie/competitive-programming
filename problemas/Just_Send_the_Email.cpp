#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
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
vector<ll>G[N];
ll vis[N];
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans*a)%mod;
        a = (a*a)%mod;
        b>>=1;
    }
    return ans;
}
void solve(){
    ll n; cin >> n;
    repl(i,2,n+1){
        ll x; cin >> x;
        G[x].pb(i);
        G[i].pb(x);
        vis[i] = LLONG_MAX;
    }
    vis[1] = LLONG_MAX;
    queue<ll> hoja;
    repl(i,2,n+1){
        if(G[i].size() == 1){
            hoja.push(i);
            vis[i] = 1; 
        }
    }
   
    while(!hoja.empty()){
        ll u = hoja.front();
        hoja.pop();
        for(ll v : G[u]){
            if(vis[v]  > vis[u] + 1){
                vis[v] = vis[u] + 1;
                hoja.push(v);
            }
        }
    }
    
    ll uwu = 0ll;
    repl(i,1,n+1) uwu+=vis[i];
    ll g = __gcd(uwu,n);
    uwu/=g;
    n/=g;
    cout << (uwu*pote(n,mod-2))%mod << "\n";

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