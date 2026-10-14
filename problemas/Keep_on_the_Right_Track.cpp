/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 2e5 + 1;
const ll mod = 998244353;
ll n,m,t;
string s;
vector<array<ll,2>> G[N];
vector<array<ll,2>> RG[N];
int ing[N];
int ingA[N];
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = ans * a % mod;
        a = a * a % mod;
        b/=2ll;
    }
    return ans;
}
void solve(){
    cin >> n >> m >> t;
    cin >> s;
    repl(i,0,m){
        ll u,v,w; cin >> u >> v >> w;
        G[u].push_back({v,w});
        RG[v].push_back({u,w});
        ing[u]++;
        ingA[u]++;
    }
    queue<ll> q;
    q.push(t);
    vector<ll> topo;
    
    while(q.size()){
        ll u = q.front();
        q.pop();
        topo.push_back(u);
        for(auto x : RG[u]){
            ll v = x[0];
            ingA[v]--;
            if(ingA[v] == 0){
                q.push(v);
            }
        }
    }
    vector<ll> d(n + 1, 0ll), cont(n + 1, 0ll), E(n + 1, 0ll);
    cont[t] = 1;
    repl(i,1,topo.size()){
        ll best = LLONG_MAX;
        ll u = topo[i];
        for(auto x : G[u]){
            ll v = x[0];
            ll w = x[1];
            best = min(best, x[1] + d[x[0]]);
        }
        d[u] = best;
        ll c = 0, S = 0, S0 = 0;
        for(auto x : G[u]){
            ll v = x[0];
            ll w = x[1];
            ll val = (w % mod + E[v]) % mod;
            S0 = (S0 + val) % mod;
            if(w + d[v] == best){
                c = (c + cont[v]) % mod;
                S = (S + cont[v] * val) % mod;
            }
        }
        cont[u] = c;
        if(s[u - 1] == '1'){
            E[u] = S * pote(c, mod - 2) % mod;
        }
        else{
            E[u] = S0 * pote(ing[u], mod - 2) % mod;
        }
    }
    // print(topo);
    repl(i,1,n+1) cout << E[i] << " ";
    cout << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
