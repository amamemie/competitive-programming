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
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 1e5 + 10;
const ll mod = 1e9 + 7;

ll pote(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b % 2) res = ((res) * a) % mod;
        a = ((a) * a) % mod;
        b /= 2;
    }
    return res;
}

void solve(){
	ll a,b,k; 
	cin >> a >> b >> k;
	ll n = (((a-1)%mod*k%mod)%mod+1%mod )%mod;
	ll m = k;
	m%=mod;
	m*=(b-1);
	m%=mod;
	repl(i,0,a){
		m *= (n-i+mod)%mod;
		m%=mod;
		m*=pote((a-i)%mod,mod-2)%mod;
		m%=mod;
	}
	m++;
	m%=mod;
	cout << n << " " << m <<"\n";

}	

int main() {
   	init_code();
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
Dios tuvo misericordia de un pecador como yo
*/
  	