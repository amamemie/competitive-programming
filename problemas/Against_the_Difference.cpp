#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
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
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<ll> vl;

const int MOD = 1000000000 + 7;
const int N = 2e5;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n;
vl v;
ll dp[N+10];
vl G[N+10];
ll fuck(ll pos){
    if(pos >= n) return 0ll;
    ll &ans = dp[pos];
    if(ans == -1){
        ans = 0ll;
        ll val = v[pos];
        ll ini =  lower_bound(all(G[val]), pos) - G[val].begin();
        ans = max(ans, fuck(pos+1));
         if(sz(G[val]) - ini >= val){
            ll fin = G[val][ini+val-1];
            ans = max(ans,fuck(fin+1) + val);
        }
    }
    return ans;
}
void solve(){
	cin >> n;
	v.resize(n);
	repl(i,0,n) cin >> v[i];
    repl(i,0,n){
        G[v[i]].clear();
    }
	repl(i,0,n){
		G[v[i]].pb(i);
	}
    clr(dp,-1);
    papu(fuck(0));
	
}

int main() {
   init_code();
   fast_io;
  	int t = 1;
    cin >> t;
    while(t--)
   {
      solve();
   }

    return 0;
}