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
	map<ll,ll> mp;
	repl(i,0,n) cin >> v[i], mp[v[i]]++;
	std::vector<pair<ll,ll>> w;
	for(auto x : mp){
		w.pb({x.s,x.f});
	}
	sort(w.begin(),w.end());
	//pares(w);
	ll cont = 0ll;
	repl(i,0,w.size()){
		repl(j,0,w[i].f){
			v[cont] = w[i].s;
			cont++;
		}
	}
	//print(v);
	map<ll,ll> alice;
	map<ll,ll> bob;
	repl(i,0,n){
		if(i&1){
			//bobi
			bob[v[i]]++;
		}
		else{
			//alis
			alice[v[i]]++;
		}
	}
	ll ans = 0ll;
	for(auto x : alice){
		if(x.s == mp[x.f]){
			ans++;
		}
	}
	cout << ans+alice.size() << "\n";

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