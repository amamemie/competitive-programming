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
	ll n;
	cin >> n;
	vector<ll> x1(n), x2(n);
	vector<vector<ll>> l(n);
	std::vector<array<ll,3>> v;
	std::multiset<ll> st;
	repl(i,0,n){
		ll k;
		cin >> k >> x1[i] >> x2[i];
		l[i].resize(k);
		repl(j,0,k) cin >> l[i][j];
		st.insert(x1[i]);
	}
	repl(i,0,n){
		ll uwu = 0ll;
		repl(j,0,l[i].size()){
			uwu+=l[i][j];
		}
		ll owo = 0ll;
		repl(j,0,l[i].size()){
			//todo left /actual / siguiente?
			v.pb({x2[i] - (uwu-owo), x1[i] + owo, x1[i] +owo + l[i][j]});
			owo+=l[i][j];
		}
		v.pb({x2[i], x1[i]+uwu, LLONG_MAX});
	}
	sort(v.begin(),v.end());
	// repl(i,0,v.size()){
	// 	print(v[i]);
	// }
	ll ans = 0ll;
	for(auto x : v){
		ans = max(ans, x[0] - *st.rbegin());
		auto it = st.find(x[1]);
		if(it != st.end()) st.erase(it);
		st.insert(x[2]);
	}
	cout << ans << "\n";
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
  	