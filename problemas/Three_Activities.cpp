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

void solve(){ 	
	ll n; cin >>n;
	std::vector<pair<ll,ll>> a(n);
	std::vector<pair<ll,ll>> b(n);
	std::vector<pair<ll,ll>> c(n);
	repl(i,0,n) cin >> a[i].f, a[i].s = i;
	repl(i,0,n) cin >> b[i].f, b[i].s = i;
	repl(i,0,n) cin >> c[i].f, c[i].s = i;
	sort(a.begin(),a.end());
	sort(b.begin(),b.end());
	sort(c.begin(),c.end());
	std::vector<pair<ll,ll>> ma(3);
	std::vector<pair<ll,ll>> mb(3);
	std::vector<pair<ll,ll>> mc(3);
	repl(i,0,3){
		ma[i] = a[n-i-1];
		mb[i] = b[n-i-1];
		mc[i] = c[n-i-1];
	}
	ll ans = 0ll;
	repl(i,0,3){
		ll uwu = ma[i].f;
		ll u = ma[i].s;
		repl(j,0,3){
			ll owo = mb[j].f;
			ll o = mb[j].s;
			repl(k,0,3){
				ll ewe = mc[k].f;
				ll e = mc[k].s;
				if(u != o and o != e and e != u){
					ans = max(ans,uwu+owo+ewe);
				}
			}
		}
	}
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
*/
  
