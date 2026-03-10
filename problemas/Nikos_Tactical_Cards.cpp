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
ll n;
vector<ll>a,b;
ll dp[2][N];
ll fuck(ll i, ll j, ll val){
    if(j >= n){
        return 0ll;
    }
    ll &ans = dp[i][j];
    if(ans == -1){
        cout << j << " " << val << "\n";
        ans = 0ll;
        ans = max(fuck(0,j+1,val-a[j]), fuck(1,j+1,b[i]-val));
    }
    return ans;
}
void solve(){
	cin >> n;
    a.resize(n);
    b.resize(n);
    repl(i,0,n) cin >> a[i];
    repl(i,0,n) cin >> b[i];
    repl(i,0,n)dp[0][i] = -1, dp[1][i] = -1;
    //dp[i][j] = #maxima suma desde j tomando i
    // print(a);
    // print(b);
    cout << max(fuck(0,0,0), fuck(1,0,0)) << "\n";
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