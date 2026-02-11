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
map<string, set<string>> mp;
map<string, set<string>> mp1;
map<string, ll> cost;
map<string, ll> autito;
void solve(){
	ll n; cin >> n;
	ll ans = 0ll;
	repl(i,0,n){
		string r,p; cin >> r >> p;
		ll x; cin >> x;
		ans+=x;
		cost[r]+=x;
		mp[p].insert(r);
		autito[p]+=x;
	}
	cout << ans << "\n";
	ll maxi = 0ll;
	string nom = "";
	for(auto x : cost){
		if(x.s > maxi){
			maxi = x.s;
			nom = x.f;
		}
	}
	cout << nom << "\n";
	ll cont = 0ll;
	for(auto x : mp){
		if(x.s.size() > 1){
			cont++;
		}
	}
	cout << cont << "\n";
	maxi = 0ll;
	string autin = "";
	for(auto x : autito){
		if(x.s > maxi){
			maxi = x.s;
			autin = x.f;
		}
	}
	cout << autin;
	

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