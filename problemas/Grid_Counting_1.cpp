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
const int N = 2e5 + 10;
const ll mod = 998244353;
ll fac[N];
ll inv[N];
ll pote(ll a, ll b){
	ll res = 1ll;
	while(b){
		if(b&1){
			res = (res * a) %mod;
		}
		a = (a * a)%mod;
		b/=2;
	}
	return res;
}
void make(){
	fac[0] = 1ll;
	fac[1] = 1ll;
	repl(i,2,N){
		fac[i] = (fac[i-1] * i)%mod;
	}
	inv[N-1] = pote(fac[N-1], mod-2);
	for (int i = N-2; i >= 0; --i)
	{	
		inv[i] = (inv[i+1] * (i+1)) % mod;
	}
}
ll nCr(ll n, ll r){
	if(r < 0 or r > n) return 0;
	return fac[n] * inv[r] %mod * inv[n-r] % mod;
}
void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n);
	std::vector<ll> dis(n);
	ll sum = 0ll;
	repl(i,0,n) cin >> v[i], sum+=v[i];
	if(sum != n){
		cout << "0\n";
	}
	else{
		ll mid = n/2;
		mid+=n&1;
		repl(i,mid,n){
			if(v[i] != 0){
				cout << "0\n";
				return;
			}
		}
		ll ini = n;
		repl(i,0,n){
			dis[i] = ini;
			ini-=2;
			if(dis[i] < 0)dis[i] = 0ll;
		}
		// print(dis);
		// print(v);
		ll ans = 1ll;
		ll llevo = 0ll;
		repl(i,0,n){
			ll j = n-i-1;
			ll uwu = dis[j] - llevo;
			ll owo = nCr(uwu, v[j]);
			//cout << uwu << "!\n";
			//ll owo = fac[uwu] / fac[v[j]] * fac[uwu - v[j]];
			//cout << owo << "?\n";
			ans*=owo%mod;
			ans%=mod;
			llevo+=v[j];
		}
		cout << ans << "\n";
	}
}	

int main() {
   	init_code();
   	make();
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