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
ll n,k; 
vector<ll> v;
bool ok(ll mid){
    ll sum = 0ll;
    ll cont = 0ll;
    ll maxi = 0ll;
    repl(i,0,n){
        sum+=v[i];
        if(sum > mid){
            sum-=v[i];
            maxi = max(maxi,sum);
            sum = v[i];
            cont++;
        }
    }
    maxi = max(maxi,sum);
    cont++;
    //cout << mid << " " << cont << " " << maxi << "?\n";
    if(cont > k) return false;
    if(maxi > mid) return false;
    return true;
}
void solve(){
    cin >> n >> k;
    v.resize(n);
    ll uwu = 0ll;
    repl(i,0,n) cin >> v[i], uwu+=v[i];
    //print(v);
    ll L = 0ll;
    ll R = uwu+1;
    //cout << R << "\n";
    while(R-L>1){
        ll mid = (R+L)>>1;
        //cout << mid << "!\n";
        if(ok(mid)){
            R = mid;
        }
        else{
            L = mid;
        }
    }
    cout << R << "\n";
    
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