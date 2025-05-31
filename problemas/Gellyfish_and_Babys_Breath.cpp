#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 998244353// nose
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
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 100;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}

void solve() {
	readl(n);
	vl p(n);
	vl q(n);
	vp xj(n+1);
	vp maxis(n+1);
	repl(i,0,n) cin >> p[i];
	repl(i,0,n) cin >> q[i];
	repl(i,1,n+1){
		//papu((1ll<<p[i-1]));
		if(xj[i-1].S < (1ll<<p[i-1])%mod){
			xj[i].F = i-1;
			xj[i].S =(1ll<<p[i-1])%mod;
		}
		else{
			xj[i].F = xj[i-1].F;
			xj[i].S = xj[i-1].S;
		}
		//xj[i] = (1ll<<p[i]);
	}
	repl(i,1,n+1){
		if(maxis[i-1].S < (1ll<<q[i-1])%mod){
			maxis[i].F = i-1;
			maxis[i].S =(1ll<<q[i-1]%mod);
		}
		else{
			maxis[i].F = maxis[i-1].F;
			maxis[i].S = maxis[i-1].S;
		}
	}


	repl(i,1,n+1){
		ll uwu = (xj[i].S%mod + (1ll << q[(i-1) - xj[i].F]) % mod)%mod;
		ll owo = (maxis[i].S%mod + (1ll<<p[(i-1)-maxis[i].F]) % mod)%mod;
		papusalto(max(uwu,owo)%mod);
	}
	papu("");
}
int main() {
	init_code();
	papucasos(t)

    {
        solve();
    }

    return 0;
}
