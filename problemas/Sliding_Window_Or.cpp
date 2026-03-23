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
const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
void solve(){
    ll n,k; cin >> n >> k;
    ll x,a,b,c; cin >> x >> a >> b >> c;
    vector<ll> v(n);
    repl(i,0,n){
        v[i] = x;
        x = ((x*a) + b)%c;
    }
    //print(v);
    vector<ll> pre(n),suf(n);
    ll uwu = 0ll;
    ll cont = 0ll;
    repl(i,0,n){
        cont++;
        if(cont > k) cont = 1ll,uwu = 0ll;
        uwu|=v[i];
        pre[i] = uwu;
    }
    ll owo = 0ll;
    cont = 0ll;
    bool sw = true;
    ll kk = n%k;
    repl(i,0,n){
        ll j = n-i-1;
        cont++;
        if(cont > kk and sw) cont = 1ll, owo = 0ll, sw = false;
        if(cont > k) cont = 1ll, owo = 0ll;
        owo|=v[j];
        suf[j] = owo;
    }
    ll ans = 0ll;
    ans = pre[k-1];
    repl(i,k,n){
        ll cur = pre[i]|suf[i-k+1];
        ans^=cur;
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