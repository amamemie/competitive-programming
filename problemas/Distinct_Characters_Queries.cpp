	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define vl vector<ll>
	#define vs vector<string>
	#define vc vector<char>
	#define vp vector<pair<ll,ll>>
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu("{"<<x.first<<" "<<x.second<<"}");}papu("")
	#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<ll, ll> parl;
	typedef vector<int> vi;
	typedef vector<parl> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1e5 + 10;
	const int oo = 1e9+10;

	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}
	ll n, q;
	ll ST[4*N];
	string s;
	ll ope(ll u, ll v){return (u|v);}
	void build(ll in, ll L, ll R){
		if(L == R){
			ST[in] = (1ll<<(s[L]-'a'));
		}
		else{
			ll m = (L+R)>>1ll;
			build(2*in, L, m);
			build(2*in+1, m+1, R);
			//ST[in].clear();
			ST[in] = ope(ST[2*in],ST[2*in+1]);

		}
	}
	void update(ll in, ll L, ll R, ll val, ll pos){
		if(L == R){
			ST[in] = (1ll<<val);
		}
		else{
			ll m = (L+R)>>1ll;
			if(pos <= m){
				update(2*in,L,m,val,pos);
			}
			else{
				update(2*in+1,m+1,R,val,pos);
			}
			ST[in] = ope(ST[2*in],ST[2*in+1]);
		}
	}

	ll get(ll in, ll L, ll R, ll l, ll r) {
   	if (r < L || R < l) return 0ll; 
    if (l <= L && R <= r) return ST[in]; 
    ll m = (L + R) / 2ll;

    ll left = get(2 * in, L, m, l, r);
    ll right = get(2*in +1, m+1, R, l,r);

    return ope(left,right);;
}

	void solve(){
		cin >> s;	
		build(1,0,sz(s)-1);
		cin >> n;
		repl(i,0,n){
			readl(t);
			if(t == 1){
				readl(pos);
				char x;
				cin >> x;
				update(1,0,sz(s)-1,x-'a',pos-1);
			}
			else{
				readl(l);
				readl(r);
				//papu(l<<" "<<r);
				ll ans = get(1,0,sz(s)-1,l-1,r-1);
				//papu(ans);
				ll cont = __builtin_popcountll(ans);
	            papu(cont);
			}
		}
		//papu(s);
		//print(ST);


	}
	int main() {
	init_code();
	//papucasos(t){
	//	ans = 0ll;
		solve();
	//}
	return 0;	
	} 