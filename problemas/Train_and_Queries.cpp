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
	ll n,q; cin >> n >> q;
	std::vector<ll> v(n);
	map<ll,set<ll>> mp;
	map<ll,ll> pri;
	repl(i,0,n){
		cin >> v[i];
		if(!mp.count(v[i])){
			pri[v[i]] = i;
		}
		mp[v[i]].insert(i);
	}
	repl(i,0,q){
		ll x, y; cin >> x >> y;
		auto uwu = mp[y].upper_bound(pri[x]);
		if(uwu == mp[y].end() or mp[x].size() == 0 or mp[y].size() == 0){
			cout << "NO\n";
		}
		else{
			cout << "YES\n";
		}
	}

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