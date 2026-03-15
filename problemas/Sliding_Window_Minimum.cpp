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
const int N = 1e7 + 10;
const ll mod = 998244353;
const ll LOG = 24;

void solve(){
    ll n,k; 
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> v(n);
    repl(i,0,n){
        v[i] = x;
        x = ((a*x) + b)%c;
    }
    //print(v);
    deque<pair<ll,ll>> q;
    repl(i,0,k){
        while(!q.empty() and q.back().s >= v[i]) q.pop_back();
        q.pb({i,v[i]});
    }
    //cout << q.front().s << "?\n";
    ll ans = q.front().s;
    repl(i,k,n){
        ll uwu = v[i];
        ll owo = v[i-k];
        if(q.front().f == i-k){
            q.pop_front();
        }
        while(!q.empty() and q.back().s >= uwu) q.pop_back();
        q.pb({i,uwu});
        //cout << q.front().s << "!\n";
        ans^=q.front().s;
        
    }
    cout << ans << "\n";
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