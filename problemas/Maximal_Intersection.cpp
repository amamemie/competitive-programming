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
	std::vector<pair<ll,ll>> v(n);
	multiset<ll> L;
	multiset<ll> R;
	repl(i,0,n){
		ll a,b; cin >> a >> b;
		v[i] = {a,b};
		L.insert(a);
		R.insert(b);
	}
	ll ans = 0ll;
	repl(i,0,n){
		ll l = v[i].f;
		ll r = v[i].s;
		//cout << l << " " << r << "\n"; 
		L.erase(L.find(l));
		R.erase(R.find(r));
		ll uwu = *L.rbegin();
		ll owo = *R.begin();
		//cout << uwu << " " << owo << "!\n";
		ans = max(ans, owo - uwu);
		L.insert(l);
		R.insert(r);
	}
	cout << ans << "\n";
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   //	cin >> t;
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