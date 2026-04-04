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
const int N = 1e7;
const ll mod = 998244353;
const ll LOG = 20;
ll sieve[N];
vector<ll> prim;
void make(){
    repl(i,0,N) sieve[i] = 1;
    sieve[0] = sieve[1] = 0ll;
    repl(i,2,N){
        if(sieve[i]){
            for (ll j = i*i; j < N; j+=i)
            {
                sieve[j] = 0ll;
            }
            
        }
    }
    repl(i,0,N){
        if(sieve[i]) prim.pb(i);
    }
}
void solve(){
    ll n; cin >> n;
    ll ini = 1;
    ll ant = 1ll;
    ll j = 0ll;
    cout << ini << " ";
    set<ll> st;
    repl(i,0,n-1){
        cout << ini*prim[j] << " ";
        //ant = ini*prim[j];
        ini = prim[j];
        j++;
    }
    cout << "\n";

}

int main() { 
   	fast_io;
  	int t = 1;
   	cin >> t; 
    make();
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