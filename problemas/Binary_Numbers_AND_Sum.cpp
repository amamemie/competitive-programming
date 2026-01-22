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
const int N = (3*(1e5))+10;
const ll mod = 998244353;
ll pote(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b % 2) res = (res * a) % mod; 
        a = (a * a) % mod; 
        b /= 2;
    }
    return res;
}
void solve(){ 	
	ll n,m; cin >> n>>m;
	ll nn = max(n,m);
	vector<ll> v(nn);
	vector<ll> w(nn);
	string uwu,owo;
	cin>>uwu;
	cin>>owo;
	repl(i,0,n){
		ll j = n-i-1;
		v[i] = (uwu[j] == '1');
	}
	repl(i,0,m){
		ll j = m-i-1;
		w[i] = (owo[j] == '1');
	}
	vector<ll> acu(nn);
	ll sum = 0ll;
	repl(i,0,nn){
		ll j = nn-i-1;
		sum+=w[j];
		acu[j] = sum;
	}
	ll ans = 0ll;
	repl(i,0,nn){
		if(v[i] == 1){
			ll num = acu[i];
			ll crj = pote(2ll,i);
			num = ((crj%mod)*(num%mod))%mod;
			ans = (ans+num+mod)%mod;
		}
	}
	cout << ans << "\n";
}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
   // cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
  
