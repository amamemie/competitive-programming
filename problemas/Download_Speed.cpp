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
const int N = 500 + 10;
const ll mod = 998244353;
const ll LOG = 20;
vector<pair<ll,ll>> G[N];
struct Dinic{
    const ll inf = 1e9+7;
    ll S, T, nodes;
    vector<ll> work, lvl, Q;
    Dinic(){}
    Dinic(ll n, ll ss, ll t){
        init(n,ss,t);
    }
    void init(ll n, ll ss, ll t){
        S = ss;
        T = t;
        nodes = n+1;
        G.clear();
        G.resize(nodes);
        Q.resize(nodes);
    }
    struct flowEdge{
        ll to, rev, fu, cap;
    };
    vector<vector<flowEdge>> G;
    void addEdge(ll st, ll en, ll cap){
        flowEdge A = {en,(ll)G[en].size(),0,cap};
        flowEdge B = {st,(ll)G[st].size(),0,0};
        G[st].pb(A);
        G[en].pb(B);
    }
    bool bfs(){
        ll ini = 0ll;
        Q[ini++] = S;
        lvl.assign(nodes, -1);
        lvl[S] = 0ll;
        repl(i,0,ini){
            ll v = Q[i];
            for(flowEdge &e : G[v]){
                ll u = e.to;
                if (e.cap <= e.fu or lvl[u] != -1) continue;
                lvl[u] = lvl[v] + 1;
                Q[ini++] = u;
                
            }
        }
        return (lvl[T] != -1);
    }
    ll dfs(ll v, ll ff){
        if(v == T or ff == 0) return ff; 
        for (ll &i = work[v]; i < G[v].size(); i++) {
            flowEdge &e = G[v][i];
            ll u = e.to;
            if (e.cap <= e.fu or lvl[u] != lvl[v] + 1) continue;
            ll df = dfs(u, min(ff, e.cap - e.fu));
            if(df){
                e.fu +=df;
                G[u][e.rev].fu -=df;
                return df;
            }
            
        }
        return 0ll;
    }
    ll maxFlow(){
        ll flow = 0ll;
        while(bfs()){
            work.assign(nodes,0);
            while(true){
                ll df = dfs(S,inf);
                if(df == 0) break;
                flow+=df;
            }
        }
        return flow;
    }

};
void solve(){
    ll n,m;
    cin >> n >> m;
    Dinic A(n+1,1,n);
    repl(i,0,m){
        ll a,b,c; cin >> a >> b >> c;
        //cout << a << " " << b << " " << c << "\n";
        A.addEdge(a,b,c);
    }
    cout << A.maxFlow() << "\n";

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