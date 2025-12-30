	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
	#define readlin(input) string input;getline(cin, input)
	#define M_PI acos(-1)
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
	#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
	#define f first 	
	#define s second
	using namespace std;
	 
	typedef pair<ll, ll> ii;
	typedef vector<ll> vl;
	 	
	const int MOD = 1000000000 + 7;
	const int N = (2*(1e5))+1;
	const double EPS = 1e-7;
	const ll mod = 998244353;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("output.txt", "w", stdout);
	    #endif 
	}
	ll fuck[N], invfuck[N];

	ll binpow(ll a, ll e){
	    ll r = 1;
	    while(e){
	        if(e & 1) r = r * a % mod;
	        a = a * a % mod;
	        e >>= 1;
	    }
	    return r;
	}

	void make(){
	    fuck[0] = 1;
	    for(int i = 1; i < N; i++)
	        fuck[i] = fuck[i-1] * i % mod;

	    invfuck[N-1] = binpow(fuck[N-1], mod-2);
	    for(int i = N-2; i >= 0; i--)
	        invfuck[i] = invfuck[i+1] * (i+1) % mod;
	}

	ll com(ll n, ll k){
	    if(k < 0 || k > n) return 0;
	    return fuck[n] * invfuck[k] % mod * invfuck[n-k] % mod;
	}

	void solve(){
		ll n; cin >> n;
		vl v(n+1);
		vl w(n+1);
		ll ini = n;
		repl(i,1,n+1) w[i] = max(ini,0ll),ini-=2ll;
		repl(i,1,n+1) cin >> v[i];
		ll ans = 1ll;
		ll acu = 0ll;
		// print(v);
		// print(w);
		ll uwu = accumulate(all(v),0);
		if(uwu != n){
			cout << "0\n";
			return;
		}
		ll mid = (n/2) + +1;
		mid += n&1;
		repl(i,mid,n+1){
			if(v[i] != 0){
				cout << "0\n";
				return;
			}
		}
		repl(i,1,n+1){
			ll j = n-i+1;
			if(v[j] != 0){
				ll ene = w[j] - acu;
				ll k = v[j];
				//cout << ene << " " << k << " " << com(ene,k) << "\n";
				ans = ans * com(ene, k) % mod;
				acu += v[j];
			}
		}
		cout << ans << "\n";
		
	}
	 
	int main() {
	   	init_code();
	   	make();
	   	fast_io;
	    int t = 1;
	    cin >> t;

	    repl(i,0,t)
	    {
	        solve();
	    }
	 
	    return 0;
	}
	/*
	Un mono con un teclado, yo soy el mono.
	Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
	Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
	*/
