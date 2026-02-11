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
	ll n, m; cin >> n >> m;
	std::vector<ll> v(n,-1);
	std::vector<ll> dp(n,0);
	std::vector<ll> pre(n,0);
	repl(i,0,m){
		ll l, r; cin >> l >> r;
		v[r-1] = max(v[r-1],l-1);
	}
	dp[0] = 2;
	pre[0] = 2;
	ll maxi = -1;
	repl(i,1,n){
		maxi = max(maxi, v[i]);
		if(maxi > 0){
		    dp[i] = (pre[i-1] - pre[maxi-1]+mod)%mod;
		}
		else if(maxi == 0){
		    dp[i] = pre[i-1];
		}
		else{
		    dp[i] = (pre[i-1]+ 2)%mod;
		}
		pre[i] = (pre[i-1]%mod + dp[i]%mod)%mod;

	}
	cout << dp[n-1] << "\n";
	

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
*/