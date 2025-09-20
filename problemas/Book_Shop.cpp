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
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, x;
vl h;
vl s;
/*vector<vl> dp;
ll fuck(ll i, ll price){
	if(i >= n) return 0ll;
	if(price >= x) return 0ll;
	ll &ans = dp[i][price];
	if(ans == -1){
		ans = 0ll;
		//tomar 
		if(price + h[i] <= x){
			ans = max(ans, fuck(i+1,price+h[i]) + s[i]);
		}
		//no tomar
		ans = max(ans, fuck(i+1,price));
	}
	return ans;
}*/
void solve(){
	cin >> n >> x;
	h.resize(n+1);
	s.resize(n+1);
	repl(i,1,n+1) cin >> h[i];
	repl(i,1,n+1) cin >> s[i];
	vl dp(x+1,0);
	repl(i,1,n+1){
		for(ll j = x; j >= h[i]; j--){
			dp[j] = max(dp[j] , dp[j-h[i]]+s[i]);
		}
	}
	cout << *max_element(all(dp));
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
