	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back
	#define repl(i,a,b) for(long long i = a; i < b; i++) 
	#define all(x) (x).begin(), (x).end()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" 
	#define skibi_sigma ios_base::sync_with_stdio(false);cin.tie(NULL)
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;

	 
	const int MOD = 1000000000 + 7;
	const int N = 1e5 + 1;
	const int oo = 1e9 + 7;

	void init_code(){
		 skibi_sigma;
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}
	ll v[101];
	ll dp[101][N];
	ll uwu;
	ll n;
	ll fuck(ll can, ll pos){
		if(can > uwu){
			return 0;
		}
		if(can == uwu){
			return 1;
		}
		if(pos >= n){
			return 0;
		}
		ll &ans = dp[pos][can];
		if(ans == -1){
			ans = 0;
			if(fuck(can+v[pos], pos+1)){
				return ans = 1;
			}
			if(fuck(can, pos+1)){
				return ans = 1;
			}
		}
		return ans;
	}

	void solve() {
		cin >> n;
		ll ans = 0ll;
		repl(i,0,n){
			cin >> v[i];
			ans+= v[i];
		}
		clr(dp,-1);
		if(ans&1){
			papu("NO");
			return;
		}
		uwu = ans/2;

		if(fuck(0,0)){
			papu("YES");
		}
		else{
			papu("NO");
		}

		/*sort(all(v));
		ll a = 0ll;
		ll b = 0ll;
		repl(i,0,n){
			if(a <= b){
				a += -1*(v[i]);
			}
			else{
				b += -1*(v[i]);
			}
		}
		if(a == b){
			papu("YES");
		}
		else{
			papu("NO");
		}*/

	}		

	int main() {
		init_code();
		papucasos(t)
	    {
	        solve();
	    }

	    return 0;
	}
