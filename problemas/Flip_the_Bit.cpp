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
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    set<ll> st;
    repl(i,0,n) cin >> v[i], st.insert(v[i]);
    vector<ll> w(k);
    repl(i,0,k) cin >> w[i];
    w[0]--;
    if(st.size() == 1){
        cout << "0\n";
        return;
    }
    ll tar = 0ll;
    if(v[w[0]] == 0){
        tar = 1;
    }
    ll ini = 0ll;
    ll fin = n-1;
    repl(i,0,n){
        if(v[i] == tar){
            ini = i;
            break;
        }
    }
    repl(i,0,n){
        ll j = n-i-1;
        if(v[j] == tar){
            fin = j;
            break;
        }
    }
    ll uwu = 0ll;
    ll owo = 0ll;
    ll last = v[ini];
    repl(i,ini,w[0]+1){
        if(last != v[i]){
            last = v[i];
            uwu++;
        }
    }
    uwu++;
    //cout << uwu << "\n";
    last = v[fin];
    for(int i = fin; i >= w[0]; i--){
        if(last != v[i]){
            owo++;
            last = v[i];
        }
    }
    owo++;
    cout << max(uwu,owo) << "\n";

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