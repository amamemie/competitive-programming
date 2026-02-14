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
ll sieve[N];
std::vector<ll> v;
void criba(){
	repl(i,0,N) sieve[i] = 1;
	sieve[0]  = sieve[1] = 0;
	repl(i,0,N){
		if(sieve[i]){
			for(ll j = i * i; j < N; j += i){
				sieve[j] = 0ll;
			}
		}
	}
	repl(i,0,N){
		if(sieve[i] == 1){
			v.pb(i);
		}
	}
}
void solve(){
	ll n; cin >> n;
	ll ans = 0ll;
	repl(i,1,n+1){
		ll uwu = i*i;
		ll p = 0ll;
		ll ini = 1ll;
		while(uwu > 1){
			cout << ini  << " " << uwu << "\n";
			if(ini <= n and uwu <= n){
				ans++;
			}
			if(uwu%v[p] == 0){
				uwu/=v[p];
			}
			else{
				p++;
			}
		}
		cout << "------\n";
	}
	cout << ans << "\n";
	//cout << n + (2*ans)-2 << "\n";
}	


int main() {
   	init_code();
   	fast_io;
  	int t = 1;
  	criba();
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
*/