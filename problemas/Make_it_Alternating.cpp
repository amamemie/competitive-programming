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
const int N = 2e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
void solve(){
    string uwu; cin >> uwu;
    char last = uwu[0];
    ll cur = 0ll;
    ll ans = 1ll;
    ll mini = 0ll;
    ll n = uwu.size();
    repl(i,0,n){
        if(uwu[i] == last) cur++, last = uwu[i];
        else{
            mini+=cur-1;
            last = uwu[i];
            ans = (ans%mod * cur%mod)%mod;
            cur = 1ll;
        }
    }
    ans = (ans%mod * cur%mod)%mod;
    // cout << ans << "!\n";
    mini+=cur-1;
    ll owo = ans;
    repl(i,1,mini+1){
        ans = ((ans%mod)*(i%mod))%mod;
    }
    cout << mini << " " << ans <<"\n";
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