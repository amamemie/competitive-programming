/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int const N = 2e5 + 10;
vector<array<ll, 3>> G[N];
ll dist[N][15];
void solve(ll tc){
    ll n,m,k; 
    cin >> n >> m >> k;
    repl(i,0,n+1){
        G[i].clear();
        repl(j,0,15){
            dist[i][j] = LLONG_MAX;
        }
    }
    repl(i,0,m){
        ll u,v,f,w; cin >> u >> v >> f >> w;
        G[u].push_back({v,f,w});
        G[v].push_back({u,f,w});
    }
    priority_queue<array<ll, 3>, vector<array<ll, 3>>, greater<array<ll, 3>>> pq;
    dist[1][k] = 0;
    pq.push({0,k,1});
    while(pq.size()){
        auto x = pq.top();
        pq.pop();
        ll cost = x[0]; ll ki = x[1]; ll u = x[2];
        for(auto y : G[u]){ 
            ll v = y[0]; ll f = y[1]; ll w = y[2];
            if(w == -1) w = 1e17;
            if(ki > 0 and dist[v][ki-1] > cost + w){
                dist[v][ki-1] = cost + w;
                pq.push({cost+w, ki-1,v});
            }
            if(dist[v][ki] > cost + f){
                dist[v][ki] = cost + f;
                pq.push({cost+f, ki,v});
            }
        }
    }
    ll ans = LLONG_MAX;
    repl(i,0,15) ans = min(ans, dist[n][i]);
    cout << ans << "\n";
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