#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
const int N = (3*(1e5))+10;
const ll mod = 998244353;
void solve(){
	ll n,m; cin >> n>>m;
	std::vector<ll> a(n+1);
	std::vector<ll> b(m+1);
	std::vector<ll> ac(n+1);
	std::vector<ll> bc(m+1);
	repl(i,1,n+1) cin >> a[i];
	repl(i,1,m+1) cin >> b[i];
	sort(a.begin(),a.end());
	sort(b.begin(),b.end());
	ll uwu = 0ll;
	repl(i,1,n+1){
		uwu = (uwu + a[i])%mod;
		ac[i] = uwu;
	}
	uwu = 0ll;
	repl(i,1,m+1){
		uwu = (uwu + b[i])%mod;
		bc[i] = uwu;
	}
	ll ans = 0ll;
	repl(i,1,m+1){
		ll uwu = upper_bound(a.begin(),a.end(),b[i]) - a.begin();
		ll cur = (ac[n] - ac[uwu-1]+mod)%mod;
		ll cor = (b[i]%mod * (n-uwu+1)%mod)%mod;
		cur = (cur - cor+mod)%mod;
		ans = (ans + cur+mod)%mod;
		cur = (b[i]%mod * (uwu-1)%mod)%mod;
		cor = ac[uwu-1];
		cur = (cur - cor+mod)%mod;
		ans = (ans + cur+mod)%mod;
	}
	cout << ans%mod << "\n";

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
*/
 