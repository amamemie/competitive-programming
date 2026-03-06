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
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 2e5 + 10;
const int mod = 1e9 + 7;

ll n;
ll sum;
ll ans = 0ll;
ll dp[501][125251];
ll pote(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b % 2) res = ((res) * a)%mod;
        a = ((a) * a)%mod;
        b /= 2;
    }
    return res;
}
ll fuck(ll i, ll acu){
	if(i > n){
        return acu == (sum - acu);
    }
    ll &ans = dp[i][acu];
    if(ans == -1){
        ans = 0ll;
        ans+=fuck(i+1,acu);
        ans%=mod;
        ans+=fuck(i+1,acu+i);
        ans%=mod;
    }
    return ans;
}
void solve(){
	cin >> n;
	sum = n * (n+1) / 2;
    //cout << sum << "\n";
    repl(i,0,n+1){
        repl(j,0,sum+1){
            dp[i][j] = -1;
        }
    }
   // cout << pote(2,mod-2) << "\n";
    cout << (fuck(0,0)*(mod/4 + 1))%mod << "\n";
   // cout << fuck(0,0) << "\n";
}

int main() {
   	init_code();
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