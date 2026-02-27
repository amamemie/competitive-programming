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
	std::vector<vector<ll>> v(n);
	repl(i,0,n){
		ll x; cin >> x;
		std::vector<ll> aux;
		repl(j,0,x){
			ll y; cin >> y;
			aux.pb(y);
		}
		set<ll> st;
		repl(j,0,x){
			ll k = x-j-1;
			if(!st.count(aux[k])){
				st.insert(aux[k]);
				v[i].pb(aux[k]);
			}
		}
		//print(v[i]);
	}
	// repl(i,0,n){
		// print(v[i].f);
		//cout << (v[i].f) << "\n";
		//print(v[i].s.s);
	// }
	//cout << "--------\n";
	std::vector<ll> ans;
	set<ll> setsito;
	//setsito.insert(LLONG_MAX);
	repl(i,0,n){
		sort(v.begin(),v.end());
		// cout << "...\n";
		// print(v[0]);
		for(ll x : v[0]){
			if(!setsito.count(x)){
				setsito.insert(x);
				ans.pb(x);
			}
		}
		repl(j,0,v[0].size())v[0][j] = LLONG_MAX;
		repl(j,0,n){
			std::vector<ll> cur;
			for(ll x : v[j]){
				if(!setsito.count(x)){
					cur.pb(x);
				}
			}
			// cout << j << ": ";
			// print(cur);
			v[j] = cur;
			if(cur.size() == 0)v[j].pb(LLONG_MAX);
			//cout << "----\n";
		}
	}
	if(ans[ans.size()-1] == LLONG_MAX) ans.pop_back();
	print(ans);
}	

int main() {
   	init_code();
   	//make();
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