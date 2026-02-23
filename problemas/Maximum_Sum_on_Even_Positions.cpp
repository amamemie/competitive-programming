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
	ll n; cin >> n;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	std::vector<ll> even;
	std::vector<ll> odd;
	for(int i = 0; i < n-1; i+=2) even.pb(v[i+1] - v[i]);
	for(int i = 1; i < n-1; i+=2) odd.pb(v[i] - v[i+1]);
	// print(even);
	// print(odd);
	ll sum = 0ll;
	repl(i,0,n)if(i%2 == 0)sum+=v[i];
	ll maxi = LLONG_MIN;
	ll cur = 0ll;
	for(ll x : even){
		cur = max(0ll,cur+x);
		maxi = max(maxi,cur);
	}
	ll ans = sum;
	ans = max(ans, sum+maxi);
	maxi = LLONG_MIN;
	cur = 0ll;
	for(ll x : odd){
		cur = max(0ll,cur+x);
		maxi = max(maxi,cur);
	}
	ans = max(ans,sum+maxi);
	cout << ans << "\n";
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
Dios tuvo misericordia de un pecador como yo.
*/ 