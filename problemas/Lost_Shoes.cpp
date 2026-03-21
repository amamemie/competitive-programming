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
    ll n; cin >> n;
    vector<ll> izq(n+1);
    vector<ll> der(n+1);
    vector<ll> a(n+1);
    vector<ll> b(n+1);
    repl(i,1,n+1){
        cin >> a[i];
        izq[a[i]] = i;
    }
    repl(i,1,n+1){
        cin >> b[i];
        der[b[i]] = i;
    }    
    // print(izq);
    // print(der);
    ll ans = 0ll;
    repl(i,1,n+1){
        if(a[i] != i){
            ans++;
            ll posi = izq[i];
            ll past = a[i];
            swap(a[i],a[posi]);
            izq[i] = i;
            izq[past] = posi;
            
        }
        if(b[i] != i){
            ans++;
            ll posi = der[i];
            ll past = b[i];
            swap(b[i],b[posi]);
            der[i] = i;
            der[past] = posi;
        }
    }
    // print(a);
    // print(b);
    // print(izq);
    // print(der);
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