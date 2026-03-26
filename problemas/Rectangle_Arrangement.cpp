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

void solve(){
    ll n; cin >> n;
    vector<pair<ll,ll>> v(n);
    vector<ll> vis(n,0);
    repl(i,0,n){
        cin >> v[i].f >> v[i].s;
    }
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    repl(i,0,n){
        repl(j,i+1,n){
            if(v[j].f <= v[i].f and v[j].s <= v[i].s){
                vis[j] = 1;
            }
        }
    }
    vector<pair<ll,ll>>w;
    repl(i,0,n){
        if(vis[i] == 0){
            w.pb(v[i]);
        }
    }
    sort(w.begin(),w.end());
    ll uwu = 0ll;
    ll owo = 0ll;
    ll ans = 0ll;
    ll mini = w[0].s;
    ll maxi = w[0].f;
    //pares(w);
    repl(i,0,w.size()){
        ll a = abs(uwu - w[i].f);
        ll b = abs(owo - w[i].s);
        ans+=a+b;
        //cout << a << " " << b << "!\n";
        uwu = w[i].f;
        owo = w[i].s;
        
        mini = min(mini,w[i].s);
        maxi = max(maxi,w[i].f);
    }
    cout << ans+maxi+mini << "\n";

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