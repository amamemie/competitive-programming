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
	std::vector<ll> ans(n);
	std::vector<ll> res(n);
	ll ant = -1;
	set<ll> st;
	std::vector<pair<ll,ll>> w;
	repl(i,0,n){
		if(v[i] != ant){
			ans[i] = v[i];
			ant = v[i];
			st.insert(v[i]);
			w.pb({v[i],i});
			res[i] = v[i];
		}
	}
	w.pb({n,n});
	set<ll> no;
	repl(i,1,n+1){
		if(!st.count(i))
			no.insert(i);
	}
	set<ll> noo = no;
	repl(i,0,w.size()-1){
		ll uwu = w[i].f;
		ll owo = w[i+1].f;
		ll dif = w[i+1].s - w[i].s - 1;
		ll pos = w[i].s;
		while(dif--){
			pos++;
			ans[pos] = *no.begin();
			no.erase(no.begin());
		}
	}
	print(ans);
	repl(i,0,w.size()-1){
		ll uwu = w[i].f;
		ll owo = w[i+1].f;
		ll dif = w[i+1].s - w[i].s - 1;
		ll pos = w[i].s;
		while(dif--){
			pos++;
			auto it = noo.lower_bound(uwu);
			it--;
			res[pos] = *it;
			noo.erase(it);
		}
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
  	