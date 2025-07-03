	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define rev(i,a,b) for(long long i = a; i >= b; i--)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	#define raya cout<<"----------------------\n"
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	 
	const int MOD = 1000000000 + 7;
	const int N = 2e5;
	const int oo = 1e9 + 7;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("out.txt", "w", stdout);
	    #endif 
	}
	ll n, q;
	vl ST;
	vl lazy;
	vl acu;
	ll ac = 0ll;
	ll ope(ll x, ll y){
		return x + y;
	}
	void build(ll in, ll L, ll R){
		if(L == R){
			cin >> ST[in];
			ac+=ST[in];
			acu.pb(ac);
		}
		else{
			ll m = (L+R) >> 1ll;
			build((2*in),L,m);
			build((2*in)+1,m+1,R);
			ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
		}
	}

	void update(ll in, ll L, ll R, ll l, ll r, ll val){
		if(r < L || R < l)return;

		if(lazy[in] != 0){
			ST[in] = lazy[in] * (R-L+1);
			if(L != R){
				lazy[2*in] = lazy[in];
				lazy[(2*in)+1] = lazy[in];
			}
			lazy[in] = 0;
		}

		if(l <= L && R <= r){
			ST[in] = val * (R-L+1);
			if(L!=R){
				lazy[2*in] = val;
				lazy[(2*in)+1] = val;
			}
			return;
		}
		ll m = (L+R)>>1ll;
		update(2*in,L,m,l,r,val);
		update((2*in)+1,m+1,R,l,r,val);
		ST[in] = ope(ST[2*in], ST[(2*in)+1]);
		return;
	}
	ll get(ll in, ll L, ll R, ll l, ll r){
		if(r < L || R < l) return 0; //retornar el neutro

		//LAZY
		if(lazy[in] != 0){
			ST[in] = lazy[in] * (R-L+1);
			if(L != R){
				lazy[2*in] = lazy[in];
				lazy[(2*in)+1] = lazy[in];
			}
			lazy[in] = 0;
		}
		//END LAZY

		if(l <= L && R <= r) return ST[in];
		ll m = (L+R)>>1ll;
		ll left  = get((2*in),L,m,l,r);
		ll right = get((2*in)+1,m+1,R,l,r);
		return ope(left,right);
	}
	void solve(){
		cin >> n >> q;
		ac = 0ll;
		ST.assign(4*n+5,0);
		lazy.assign(4*n+5,0);
		acu.clear();
		acu.pb(0);
		build(1,1,n);
		ll owo = get(1,1,n,1,n);

		repl(i,0,q){
			readl(l);
			readl(r);
			readl(k);
			ll ewe = acu[r] - acu[l-1];
			//papu(ewe);
			update(1,1,n,l,r,k);
			ll uwu = get(1,1,n,l,r);
			//papu(uwu);
			if((owo-ewe+uwu)&1){
				papu("YES");
			}
			else{
				papu("NO");
			}

		}
		//print(ST);
	}

	int main() {
	   init_code();
	   fast_io;
	   papucasos(t)
	   {
	      solve();
	   }

	    return 0;
	}