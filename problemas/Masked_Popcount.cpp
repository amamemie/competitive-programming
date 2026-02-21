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

void solve(){
	ll n, m; cin >> n >> m;
	ll ans = 0ll;
	ll cont = 1ll;
	while(m > 0){
		if(m&1){
			// if(ans == 0){
			// 	ll impar = n - (n/2);
			// 	ans = ans%mod + impar%mod;
			// 	cout << ans << "!\n";
			// }
			// else{
				ll num = (n+1)/cont;
				ll uwu = (num/2)%mod;
				uwu = (uwu * (cont%mod))%mod;
				ans = (ans%mod + uwu%mod)%mod;
				//cout << ans << "??\n";
				ll owo = (num%mod * cont%mod)%mod;
				ll cur = ((n+1)%mod - owo + mod)%mod;
				//cout << cont << "<=\n";
				if(num&1) ans = (ans%mod + cur%mod)%mod;	
				//cout << ans << "?\n";			
			//}
		}
		cont*=2;
		m/=2;
	}
	cout << ans << "\n";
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