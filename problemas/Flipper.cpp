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
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	std::vector<ll> best(n,0);
	ll maxi = n;
	ll p = 0ll;
	if(n == 1){
		cout << "1\n";
		return;
	}
	repl(i,0,n){
		if(v[i] == maxi){
			p = i;
		}
	}
	if(p == 0){
		maxi = n-1;
	}
	repl(i,0,n){
		if(v[i] == maxi){
			p = i;
		}
	}
	std::vector<ll> mid;
	std::vector<ll> izq;
	repl(i,p,n){
		izq.pb(v[i]);
	}
	//print(izq);
	std::vector<ll> der;
	repl(i,0,p-1){
		der.pb(v[i]);
	}
	//print(der);	
	std::vector<ll> res;
	if(p == n-1){
		
		for(ll x : izq) res.pb(x);
		for(ll x : der) res.pb(x);
		res.pb(v[p-1]);
	}
	else{
		res.assign(n,0);
	}
	
	//print(res);
	for (int i = p-1; i >= 0; --i)
	{
		mid.pb(v[i]);	
		//print(mid);
		std::vector<ll> cur = izq;
		for(ll x: mid) cur.pb(x);
		for(ll x : der)cur.pb(x);
		if(cur > res){
			res = cur;
		}
		der.pop_back();
	}
	print(res);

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
  	