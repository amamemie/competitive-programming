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
	map<string, set<ll>> mp;
	map<ll,set<string>> mp1;
	std::vector<string> nom(n);
	repl(i,0,n){
		string s; cin >> s;
		ll x; cin >> x;
		mp[s].insert(x);
		mp1[x].insert(s);
		nom[i] = s;
	}
	ll ans = 0ll;
	string res = "";
	repl(i,0,n){
		if(mp[nom[i]].size() > ans){
			ans = mp[nom[i]].size();
			res = nom[i];
		}
	}
	//cout <<  res  << "\n";
	ll cont = 0ll;
	for(auto y : mp1){
		if(y.s.size() > 1){
			cont++;
		}
	}
	cout << mp1.size() << "\n";
	cout << res << "\n";
	cout << cont << "";
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/