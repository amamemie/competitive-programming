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
const int N = 2000 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    ll cont = 0ll;
    repl(i,0,n) cin >> v[i], cont += (v[i] == 1);
    set<ll> st;
    ll c = 0ll;
    repl(i,0,n){
        if(v[i] == 1){
            ll ini = max(0ll,i-k);
            ll fin = min(n,i+k+1);
            bool sw = false;
            repl(j,ini,fin){
                if(v[j] == 0 and i != j){
                    v[j] = 2;
                }
                else if(v[j] == 1 and i != j){
                    sw = true;
                }
                //print(v);
                if(sw){
                    cout << "No\n";
                    return;
                }
            }
        }
    }
    repl(i,0,n){
        if(v[i] == 0){
            cout << "No\n";
            return;
        }
    }
    cout << "Yes\n";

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