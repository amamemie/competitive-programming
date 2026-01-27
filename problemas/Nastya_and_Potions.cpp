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
const int N = (2*(1e5))+10;
const ll mod = 998244353;
ll n,k;
ll c[N];
ll dp[N];
vector<ll> G[N];
set<ll> st;
ll fuck(ll i){
	//cout << i <<"---\n";
	if(st.count(i)){
		dp[i] = 0ll;
		return 0ll;
	}
	ll &ans = dp[i];
	if(ans == -1){
		ll uwu = c[i];
		//cout << c[i] << " " << i << "\n";
		ll owo = 0ll;
		if(G[i].size() == 0){
			//cout << c[i] << " " << i << "?\n";
			owo = 1e10;
		}
		else{
			for(ll x : G[i]){
				//cout << x << "@\n";
				owo += fuck(x);
				//cout << owo << " " << i << "!!!\n";
			}
		}

		ans = min(uwu,owo);
	}
	return ans;
}
void solve(){
	cin >> n >> k;
	st.clear();
	clr(dp,-1);
	repl(i,0,n+1) G[i].clear();
	repl(i,0,n) cin >> c[i];
	repl(i,0,k){
		ll x; cin >> x;
		st.insert(x-1);
	}

	repl(i,0,n){
		ll m; cin >> m;
		repl(j,0,m){
			ll x; cin >> x;
			G[i].pb(x-1);
		}
	}
	repl(i,0,n){
		cout << fuck(i) << " ";
	}
	cout << "\n";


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
  	