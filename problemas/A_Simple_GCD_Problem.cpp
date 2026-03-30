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
const int N = 1000 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
ll mcd(ll a, ll b) {
    a = abs(a);
    b = abs(b);
    while (a != 0) {
        ll r = b % a;
        b = a;
        a = r;
    }
    return b;
}
void solve(){
    ll n; cin >> n;
    vector<ll> a(n);
    vector<ll> b(n);
    repl(i,0,n) cin >> a[i];
    repl(i,0,n) cin >> b[i];
    ll ans = 0ll;
    ll uwu = __gcd(a[0],a[1]);
    //cout << uwu << " " << owo << "!\n";
    if(uwu < b[0]){
        ans++;
        a[0] = uwu;
    }
    repl(i,1,n-1){
        ll uwu = gcd(a[i-1],a[i]);
        ll uwu1 = gcd(b[i-1],b[i]);
        ll owo = gcd(a[i],a[i+1]);
        ll owo1 = gcd(b[i],b[i+1]);
        ll crj = lcm(uwu,owo);
        if(crj < b[i]){
            ans++;
        }
        //cout << ans << "?\n";
    }
    uwu = gcd(a[n-1],a[n-2]);
    if(uwu < a[n-1]){
        ans++;  
    }
    cout << ans << "\n";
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