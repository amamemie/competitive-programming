#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 3e5 + 5;
const ll mod = 998244353;
ll n,k;
ll v[N];
ll dp[N][11];
ll fuck(ll i, ll kk){
	if(i == n) return 0ll;
	ll &ans = dp[i][kk];
	if(ans == -1){
		ans = LLONG_MAX;
		ll mini = v[i];
		repl(j,i,min(n,i+kk+1)){
			mini = min(mini,v[j]);
			ans = min(ans,(j-i+1)*mini + fuck(j+1,kk-(j-i+1)+1));
		}
	}
	return ans;
}

void solve(){
	cin >> n >> k;
	repl(i,0,n) cin >> v[i];
	repl(i,0,n+1){
		repl(j,0,11) dp[i][j] = -1;
	}
	cout << fuck(0,k) << "\n";

}

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/