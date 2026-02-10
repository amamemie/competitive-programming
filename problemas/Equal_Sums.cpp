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
	ll k; cin >> k;
	std::vector<vector<ll>> v(k);
	map<ll,queue<pair<ll,ll>>> mp;
	repl(i,0,k){
		ll n; cin >> n;
		v[i].resize(n);
		ll sum = 0ll;
		repl(j,0,n) cin >> v[i][j], sum+=v[i][j];
		set<ll> st;
		repl(j,0,n){
			ll cur = sum - v[i][j];
			if(!st.count(cur)){
				mp[cur].push({i,j});
				st.insert(cur);	
			}
		}
	}
	bool sw = false;
	pair<ll,ll> a;
	pair<ll,ll> b;
	for(auto x : mp){
		if(x.s.size() > 1){
			sw = true;
			a = x.s.front();
			x.s.pop();
			b = x.s.front();
			x.s.pop();
		}
	}
	if(sw){
		cout << "YES\n";
		cout << a.f+1 << " " << a.s+1 << "\n";
		cout << b.f+1 << " " << b.s+1 << "\n";
	}
	else{
		cout << "NO\n";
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
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/