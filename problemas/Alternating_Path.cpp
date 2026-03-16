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
const int N = 2e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
vector<ll> G[N];
ll n,m;
ll Numsets;
ll Parent[N], Sizes[N];
ll vis[N];
void init(){
    repl(i,0,n+1){
        Parent[i] = i;
        Sizes[i] = 1ll;
    }
    Numsets = n;
}
ll findSet(ll i){
	return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);
}

bool isSameSet(ll i, ll j){
	return findSet(i) == findSet(j);
}
void unionSet(ll i, ll j) {
    if (!isSameSet(i, j)) {
        Numsets--;
        ll x = findSet(i), y = findSet(j);
        if (Sizes[x] > Sizes[y]) {
            Parent[y] = x;
            Sizes[x] += Sizes[y];
        } else {
            Parent[x] = y;
            Sizes[y] += Sizes[x];
        }
    }
}
ll numDisjoinSets() {
    return Numsets;
}

ll sizeOfSet(ll i) {
    return Sizes[findSet(i)];
}
pair<ll,ll> bfs(ll cur){
    queue<ll> q;
    q.push(cur);
    vis[cur] = 1;
    bool sw = true;
    ll owo = 1ll;
    ll uwu = 0ll;
    while(!q.empty()){
        ll v = q.front();
        q.pop();
        for(ll u : G[v]){
            if(vis[u] == 0){
                if(vis[v] == 1) vis[u] = 2, uwu++;
                else vis[u] = 1, owo++;
                q.push(u);
            }
            else if(vis[u] == vis[v]){
                sw = false;
            }
        }
    }
    if(sw == false){
        return {0,0};
    }
    //cout << uwu << " " << owo << "\n";
    return {1,max(uwu,owo)};
}
void solve(){
    cin >> n >> m;
    repl(i,0,n+1)G[i].clear(), vis[i] = 0ll;
    init();
    repl(i,0,m){
        ll a,b; cin >> a >> b;
        G[a].pb(b);
        G[b].pb(a);
        unionSet(a,b);
    } 
    ll res = 0ll;
    repl(i,1,n+1){
        if(vis[i] == 0){
            auto uwu = bfs(i);
            ll ans = sizeOfSet(i);
            if(uwu.f == 1){
                //cout << uwu.s << "!\n";
                res+=uwu.s;
            }
        }
    }
    cout << res << "\n";

}
 
int main() {
   	fast_io;
  	int t = 1;
   	cin >> t;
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