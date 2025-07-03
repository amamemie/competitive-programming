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
	ll ope(ll x, ll y){
		return min(x,y);
	}
	void build(ll in, ll L, ll R){
		if(L == R){
			cin >> ST[in];
		}
		else{
			ll m = (L+R) >> 1ll;
			build((2*in),L,m);
			build((2*in)+1,m+1,R);
			ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
		}
	}
	void update(ll in, ll L, ll R, ll pos, ll val){
		if(L == R){
			ST[in] = val;
			return;
		}
		else{
			ll m = (L+R)>>1ll;
			if(pos <= m){
				update((2*in),L,m,pos,val);
			}
			else{
				update((2*in)+1,m+1,R,pos,val);
			}
			ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
		}
	}
	ll get(ll in, ll L, ll R, ll l, ll r){
		if(r < L || R < l) return inf; //retornar el neutro
		if(l <= L && R <= r) return ST[in];
		ll m = (L+R)>>1ll;
		ll left  = get((2*in),L,m,l,r);
		ll right = get((2*in)+1,m+1,R,l,r);
		return ope(left,right);
	}
	void solve(){
		cin >> n >> q;
		ST.assign(4*n+5,inf);
		build(1,1,n);

		repl(i,0,q){
			readl(a);
			readl(b);
			readl(c);
			if(a == 1){
				update(1,1,n,b,c);
			}
			else{
				papu(get(1,1,n,b,c));
			}
		}
	}

	int main() {
	   init_code();
	   fast_io;
	   //papucasos(t)
	   {
	      solve();
	   }

	    return 0;
	}