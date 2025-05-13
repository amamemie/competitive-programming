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
const int N = 2e5 + 10;
const int oo = 1e9+10;
void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
ll n, q, ST[4*N], x, y;
ll ope(ll u, ll v){return (u|v);}
ll ope2(ll u, ll v){return (u^v);}
void build(bool sw, ll in, ll L, ll R){
	if(L == R){
		cin >> ST[in];
	}
	else{
		ll m = (L+R)>>1ll;
		build(!sw,2*in, L, m);
		build(!sw,2*in+1, m+1, R);
		if(sw){
			ST[in] = ope(ST[2*in],ST[2*in+1]);
		}
		else{
			ST[in] = ope2(ST[2*in],ST[2*in+1]);
		}
	}
}
void update(bool sw, ll in, ll L, ll R, ll val, ll pos){
	if(L == R){
		ST[in] = val;
	}
	else{
		ll m = (L+R)>>1ll;
		if(pos <= m){
			update(!sw,2*in,L,m,val,pos);
		}
		else{
			update(!sw,2*in+1,m+1,R,val,pos);
		}
		if(sw){
			ST[in] = ope(ST[2*in],ST[2*in+1]);
		}
		else{
			ST[in] = ope2(ST[2*in],ST[2*in+1]);
		}
	}
}

ll get(bool sw, ll in, ll L, ll R, ll l, ll r) {
   	if (r < L || R < l) return 0; 
    if (l <= L && R <= r) return ST[in]; 
    ll m = (L + R) / 2ll;
    ll left = get(!sw,2ll * in, L, m, l, r);
    ll right = get(!sw,2ll * in + 1ll, m + 1ll, R, l, r);
	if(sw){
		return ope(left,right);
	}
	else{
		return ope2(left,right);
	}
}

void solve(){
	readl(n);
	readl(q);
	vl v(n+1);
	vl ac(n+1);
	v[0]=ac[0]=0;
	ll acu = 0ll;
	repl(i,1,n+1){
		cin >> v[i];
		acu = (acu^v[i]);
		ac[i]=acu;
	}
	repl(i,0,q){
		readl(a);
		readl(b);
		papu((ac[a-1]^ac[b]));
	}
}
int main() {
init_code();
//papucasos(t){
	solve();
//}
return 0;	
}