#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define ll long long
#define dbg2(x, y) cout<<#x<<' ' << #y << " " <<x<< " "<< y<<'\n'
using namespace std;

struct Dinic{

    const ll INF=1e9;
    struct flowEdge{
        ll to,rev,f,cap;
    };

    vector<vector<flowEdge>>G;
    vector<ll>work, lvl, Q;
    int S, T, nodes;
    Dinic(){}
    Dinic(int n, int s, int t){
        S = s;
        T = t;
        nodes = n;
        G.clear();
        G.resize(n);
        Q.resize(n);
    }
    void addEdge(ll st, ll en, ll cap){
        flowEdge A = {en, (ll)G[en].size(), 0, cap};
        flowEdge B = {st, (ll)G[st].size(), 0, 0};
        G[st].push_back(A);
        G[en].push_back(B);
    }
    ll dfs(ll v, ll f){
        if(v == T or f == 0) return f;
        for(ll &i = work[v]; i < G[v].size(); i++){
            flowEdge &e = G[v][i];
            ll u = e.to;
            if(e.cap <= e.f or lvl[u] != lvl[v]+1) continue;
            ll df = dfs(u, min(f, e.cap - e.f));
            if(df){
                e.f += df;
                G[u][e.rev].f -= df;
                return df;
            }
        }
        return 0;
    }

    bool bfs(){
        ll qt = 0;
        Q[qt++] = S;
        lvl.assign(nodes, -1);
        lvl[S] = 0;
        repl(i,0,qt){
            ll u = Q[i];
            for(flowEdge &e : G[u]){
                ll v = e.to;
                if(e.cap <= e.f or lvl[v] != -1) continue;
                lvl[v] = lvl[u] + 1;
                Q[qt++] = v;
            }
        }
        return lvl[T] != -1;
    }
    
    ll maxFlow(){
        ll flow = 0;
        while(bfs()){
            work.assign(nodes, 0);
            while(1){
                ll df = dfs(S, INF);
                if(df == 0) break;
                flow += df;
            }
        }
        return flow;
    }

};

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<pair<pair<ll,ll>, ll>>v(m);
    repl(i,0,m){
        cin >> v[i].first.first >> v[i].first.second >> v[i].second;
        v[i].first.second+=n;
    }
    ll L = 0;
    ll R = 1e9+10;
    ll ok = 0;
    // return;
    while(R - L > 1){
        ll mid = (R+L)/2;
        Dinic dinic(2*n+2, 0, 2*n+1);
        repl(i,1,n+1){
            dinic.addEdge(0, i, 1);
        }
        // return;
        repl(i,0,m){
            ll a = v[i].first.first;
            ll b = v[i].first.second;
            ll w = v[i].second;
            if(w <= mid){
                dinic.addEdge(a, b, 1);
            }
        }
        // return;
        repl(i,1,n+1){
            dinic.addEdge(i+n, 2*n+1, 1);
            // return;
        }
        // return;

        ll mx = dinic.maxFlow();
        // dbg2(mid, mx);
        if(mx == n){
            R = mid;
            ok = 1;
        }
        else{
            L = mid;
        }
    }
    if(!ok){
        cout << "-1\n";
    }
    else{
        cout << R << '\n';
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}