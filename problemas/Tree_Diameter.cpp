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
ll n;
vector<ll> G[N];
ll v[N];
void bfs(ll ini){
    queue<ll> q;
    q.push(ini);
    v[ini] = 1;
    while(!q.empty()){
        ll uwu = q.front();q.pop();
        for(ll y : G[uwu]){
            if(v[y] == 0){
                q.push(y);
                v[y] = v[uwu] + 1;
            }
        }
    }
}
void solve(){
    cin >> n;
    repl(i,0,n+1)G[i].clear(),v[i] = 0;
    repl(i,0,n-1){
        ll a,b; cin >> a >> b;
        G[a].pb(b);
        G[b].pb(a);
    }
    bfs(1);
    ll a = 1;
    repl(i,1,n+1){
        if(v[i] > v[a]){
            a = i;
        }
    }
    //cout << a << "\n";
    repl(i,1,n+1) v[i] = 0;
    bfs(a);
    ll maxi = -1;
    repl(i,1,n+1) maxi = max(maxi,v[i]);
    cout << maxi-1 << "\n";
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