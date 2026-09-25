/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 510;
ll dist[N];
vector<array<ll,2>> G[N];
void dick(ll node, ll w){
    priority_queue<array<ll,3>, vector<array<ll,3>>, greater<array<ll,3>>> pq;
    pq.push({w, node, 1ll});
    dist[node] = w;
    while(pq.size()){
        auto x = pq.top();
        pq.pop();
        ll c = x[0];
        ll u = x[1];
        // dbg(u);
        ll can = x[2];
        // dbg(can);
        for(auto y : G[u]){
            ll v = y[0];
            ll cc = y[1];
            if(cc + c + w < dist[v]){
                pq.push({cc + c + w, v, can+1});
                dist[v] = cc + c + w;
            }
        }
    }
}
void solve(int tc){
    ll n,m,q; cin >> n >> m >> q;
    repl(i,0,m){
        ll u,v,w; cin >> u >> v >> w;
        G[u].push_back({v,w});
    }
    repl(i,0,q){
        repl(j,0,501) dist[j] = 1e9;
        ll u,v,x; cin >> u >> v >> x;
        dick(u,x);
        if(dist[v] == 1e9) cout << "-1\n";
        else cout << dist[v] << "\n";
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}