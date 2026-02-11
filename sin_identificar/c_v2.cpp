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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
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
	map<ll,queue<ll>> mp;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i], mp[v[i]].push(i);
	std::vector<pair<ll,pair<ll,ll>>> ans;
	//cout << mp[1].front() << "\n";
	while(!mp[1].empty() and !mp[2].empty() and !mp[3].empty()){
		ll x = mp[1].front();mp[1].pop();
		ll y = mp[2].front();mp[2].pop();
		ll z = mp[3].front();mp[3].pop();
		ans.pb({x+1,{y+1,z+1}});
	}

	cout << ans.size() << "\n";
	for(auto x : ans){
		cout << x.f << " " << x.s.f << " " << x.s.s << "\n";
	}
	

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
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/