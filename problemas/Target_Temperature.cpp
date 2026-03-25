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
    vector<ll> v(n);
    map<ll,ll> mp;
    ll mx = 0ll;
    repl(i,0,n) cin >> v[i], mp[v[i]]++, mx = max(mx,v[i]);
    ll cont = 0ll;
    if(mp.size() == 1){
        cout << "Yes\n";
    }
    else{
        ll maxi = 0ll;
        for(auto x : mp){
            if(x.s >= 2){
                cont++;
                maxi = max(maxi,x.f);
            }
        }
        if(cont > 1){
            cout << "No\n";
        }
        else{
            if(cont == 0){
                cout << "Yes\n";
            }
            else if(maxi == mx){
                cout << "Yes\n";
            }
            else{
                cout << "No\n";
            }
        }
    }
   
    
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