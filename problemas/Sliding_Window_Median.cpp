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
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    vector<ll> win;
    repl(i,0,k) win.pb(v[i]);
    sort(win.begin(),win.end());
    ll mid = k/2 + (k&1);
   // print(win);
    multiset<ll> low;
    multiset<ll> upp;
    repl(i,0,mid) low.insert(win[i]);
    repl(i,mid,k) upp.insert(win[i]);
    repl(i,k,n){
        ll mitad = *low.rbegin();
        cout << mitad << " ";
        if(v[i-k] <= mitad){
            low.erase(low.find(v[i-k]));
        }
        else{
            upp.erase(upp.find(v[i-k]));
        }
        if(v[i] <= mitad){
            low.insert(v[i]);
        }
        else{
            upp.insert(v[i]);
        }
        if(low.size() < mid){
            ll uwu = *upp.begin();
            upp.erase(upp.begin());
            low.insert(uwu);
        }
        if(upp.size() < k-mid){
            ll uwu = *low.rbegin();
            low.erase(low.find(uwu));
            upp.insert(uwu);
        }
    }
    cout << *low.rbegin() << " ";
    cout << "\n";
    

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