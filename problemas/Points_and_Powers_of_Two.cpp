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
	set<ll> st;
	repl(i,0,n) cin >> v[i], st.insert(v[i]);
	sort(v.begin(),v.end());
	std::vector<ll> ans;
	repl(i,0,n){	
		ll ini = 1ll;
		while(ini <= 2e9){
			std::vector<ll> a; 
			std::vector<ll> c; 
			ll uwu = v[i] - ini;
			ll owo = v[i] + ini;
			if(st.count(v[i]) and st.count(uwu) and st.count(owo)){
				a.pb(uwu);a.pb(v[i]);a.pb(owo);
			}
			if(a.size() > ans.size()){
				ans = a;
				cout << ans.size() << "\n";
				print(ans);
				return;
			}
			if(st.count(uwu)){
				c.pb(uwu);
				c.pb(v[i]);
			}
			else if(st.count(owo)){
				c.pb(owo);
				c.pb(v[i]);
			}
			if(c.size() > ans.size()){
				ans = c;
			}
			ini*=2ll;
		}
	}
	if(ans.size() == 0)ans.pb(v[0]);
	cout << ans.size() << "\n";
	print(ans);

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