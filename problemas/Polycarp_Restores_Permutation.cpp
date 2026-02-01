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
bool check = false;

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n-1);
	map<ll,ll> mp;
	repl(i,0,n-1) cin >> v[i];
	std::vector<ll> ans;
	ll ant = 0ll;
	if(v[0] > 0){	
		ans.pb(1);
		ant = v[0]+1;
		ans.pb(ant);
	}
	else{
		ant = 1 - v[0];
		ans.pb(ant);
		ans.pb(1);
		ant = 1;
	}

	repl(i,1,n-1){
		ant = v[i] + ant;
		ans.pb(ant);
	}
	ll maxi = LLONG_MIN;
	ll mini = LLONG_MAX;
	for(ll x : ans){
		maxi = max(maxi,x);
		mini = min(mini,x);
	}
	//print(ans);
	if(mini <= 0 and maxi > n){
		cout << "-1\n";
		return;
	}
	else if(mini <= 0){
		ll uwu = 1 - mini;
		repl(i,0,ans.size()){
			ans[i]+=uwu;
		}
	}
	else if(maxi > n){
		ll uwu = maxi - n;
		repl(i,0,ans.size()){
			ans[i]-=uwu;
		}
	}
	for(ll x : ans){
		if(x <= 0 or x > n){
			cout << "-1\n";
			return;
		}
	}
	set<ll> st(ans.begin(),ans.end());
	if(st.size() != n){
		cout << "-1\n";
		return;
	}
	print(ans);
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
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/
  	