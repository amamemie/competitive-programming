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
    ll n,m; cin >> n >> m;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    vector<ll> w(m);
    repl(i,0,m) w[i] = v[i];
    sort(w.begin(),w.end());
    multiset<ll> low;
    multiset<ll> upp;
    ll mitad = (m/2) + (m&1);
    ll uwu = 0ll;
    ll owo = 0ll;
    repl(i,0,mitad) low.insert(w[i]), uwu+=w[i];
    repl(i,mitad,m) upp.insert(w[i]), owo+=w[i];
    ll ans = 0ll;
    repl(i,m,n){
        
        ll entra = v[i];
        ll sale = v[i-m];
        ll mid = *low.rbegin();
        ll a = low.size();
        ll b = upp.size();
        a = a * mid;
        b = b * mid;
        cout << abs(a - uwu) + abs(b - owo) << " ";
        if(m&1){
            if(sale <= mid) low.erase(low.find(sale)), uwu-=sale;
            else upp.erase(upp.find(sale)), owo-=sale;
            if(entra <= mid) low.insert(entra), uwu+=entra;
            else upp.insert(entra), owo+=entra;
            if(low.size() < upp.size()){
                uwu+=*upp.begin();
                owo-=*upp.begin();
                low.insert(*upp.begin());
                upp.erase(upp.find(*upp.begin()));
                
            }
            else if(upp.size() != m/2){
                owo+=*low.rbegin();
                uwu-=*low.rbegin();
                upp.insert(*low.rbegin());
                low.erase(low.find(*low.rbegin()));
            }
        }
        else{
            if(sale <= mid) low.erase(low.find(sale)), uwu-=sale;
            else upp.erase(upp.find(sale)), owo-=sale;
            if(entra <= mid) low.insert(entra), uwu+=entra;
            else upp.insert(entra), owo+=entra;
            if(low.size() < upp.size()){
                uwu+=*upp.begin();
                owo-=*upp.begin();
                low.insert(*upp.begin());
                upp.erase(upp.find(*upp.begin()));
                
            }
            else if(upp.size() < low.size()){
                owo+=*low.rbegin();
                uwu-=*low.rbegin();
                upp.insert(*low.rbegin());
                low.erase(low.find(*low.rbegin()));
            }
        }
    }
    ll mid = *low.rbegin();
    ll a = low.size();
    ll b = upp.size();
    a = a * mid;
    b = b * mid;
    cout << abs(a - uwu) + abs(b - owo) << " ";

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