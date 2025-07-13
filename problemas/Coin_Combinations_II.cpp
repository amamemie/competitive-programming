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
const int N = 1e6;
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
//RECURSIVO MUY LENTO	
/*ll n, x;
vector<vl> dp;
vl v;
ll fuck(ll num, ll pos){
	if(pos >= n) return 0;
	if(num == 0) return 1;
	if(num < 0) return 0;
	ll &ans = dp[pos][num];
	if(ans == -1){
		ans = 0ll;
		ans = (ans + fuck(num,pos+1))%mod;
		ans = (ans + fuck(num-v[pos],pos))%mod;
	}
	return ans;
}
*/
void solve(){
	readl(n);
	readl(x);
	vl v(n);
	repl(i,0,n) cin >> v[i];
	vl uwu(x+1,0);
	uwu[0] = 1;
	for (ll i = n-1; i >= 0; --i)
	{
		vl owo(x+1);
		owo[0] = 1;
		repl(k,1,x+1){
			owo[k] = 0ll;
			if(k - v[i] >= 0ll){
				owo[k] = (owo[k] + owo[k-v[i]])%mod;
			}	
			owo[k] = (owo[k] + uwu[k])%mod;
		}
		uwu = owo;
	}
	papu(uwu[x]);
	// SIN OPTIMIZACION
	// readl(n);
	// readl(x);
	// vl v(n);
	// repl(i,0,n) cin >> v[i];
	// vector<vl> dp(n+1, vl(x+1));
 
	// repl(i,0,n) dp[i][0] = 1ll;
 
	// for (ll i = n-1; i >= 0; --i)
	// {
	// 	repl(k,1,x+1){
	// 		//tomar
	// 		dp[i][k] = 0ll;
	// 		if(k - v[i] >= 0ll){
	// 			dp[i][k] = (dp[i][k] + dp[i][k-v[i]])%mod;
	// 		}	
	// 		dp[i][k] = (dp[i][k] + dp[i+1ll][k])%mod;
	// 	}
	// }
	// papu(dp[0][x]%mod);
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