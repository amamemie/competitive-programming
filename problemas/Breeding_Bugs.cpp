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
#define F first
#define S second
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
ll pote(ll a, ll b, ll modi){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a)%modi;
        a = (a * a)%modi;
        b>>=1;
    }
    return ans;
}
bool primo(long long n) {
    if (n < 2) return false;
    if (n == 2) return true;
    long long D = n - 1, S = 0;
    while (D % 2 == 0) {
        D /= 2;
        S++;
    }
    static const long long STEPS = 16ll;
    for(long long pasos = 0; pasos < STEPS; pasos++){
        const long long A = 1 + rand() % (n - 1);
        long long M = pote(A, D, n);
        if (M == 1 || M == (n - 1)) goto next;
        for(long long k = 0; k < S-1; k++){
            M = ((M) * M) % n;
            if (M == (n - 1)) goto next;
        }
        return false;
    next:;
    }
    return true;
}
struct Dinic
{
    struct flowEdge
    {
        ll to, rev, f, cap;
    };

    ll S, T, nodes;
    vector<vector<flowEdge>> G;
    vector<ll> work, lvl, Q;

    Dinic(){}
    Dinic(ll n, ll s, ll t){init(n,s,t);}

    void init(ll n, ll s, ll t){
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
        G[st].pb(A);
        G[en].pb(B);
    }
    bool bfs(){
        ll qt = 0;
        Q[qt++] = S;
        lvl.assign(nodes,-1);
        lvl[S] = 0;
        for (ll i = 0; i < qt; i++)
        {
            ll v = Q[i];
            for(flowEdge &e : G[v]){
                ll u = e.to;
                if (e.cap <= e.f or lvl[u] != -1) continue;
                lvl[u] = lvl[v] + 1;
                Q[qt++] = u;
            }
        }
        return lvl[T] != -1;
    }
    ll dfs(ll v, ll f){
        if(v == T or f == 0) return f;  
        for(ll &i = work[v]; i < G[v].size(); i++){
            flowEdge &e = G[v][i];
            ll u = e.to;
            if(e.cap <= e.f or lvl[u] != lvl[v] + 1) continue;
            ll df = dfs(u,min(f,e.cap-e.f));
            if(df){
                e.f += df;
                G[u][e.rev].f -= df;
                return df;
            }
        }
        return 0;
    }
    ll maxFLow(){
        ll flow = 0;
        while(bfs()){
            work.assign(nodes,0);
            while(true){
                ll df = dfs(S,mod);
                if(df == 0) break;
                flow += df;
            }
        }
        return flow;
    }
};

void solve(){
    ll n; cin >> n;
    vector<ll> v;
    ll c = 0ll;
    repl(i,0,n){
        ll x; cin >> x;
        if(x == 1) c++;
        else v.pb(x);
    }
    if(c > 0) v.pb(1);
    ll m = n;   
    n = v.size();
    Dinic A(n+2, 0, n+1);
    repl(i,0,n){
        if(v[i]&1){
            A.addEdge(0,i+1,1);
            repl(j,0,n){
                ll x = v[i]+v[j];
                if(primo(x)){
                    A.addEdge(i+1,j+1,1);
                }
            }
        }
        else{
            A.addEdge(i+1,n+1,1);
        }
    }
    cout << n - A.maxFLow() << "\n";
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