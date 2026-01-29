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
const int N = 1e5 + 10;
const ll mod = 998244353;

ll n,k;
ll v[N];
ll dp[N][361];
ll fuck(ll pos, ll sum, ll j){
	if(pos < 0) return -N;
	ll &ans = dp[pos][j];
	cout << pos << "-" << j << "\n";
	if(ans == -1){
		ans = j;
		sum+=j;
		repl(i,0,min(v[pos-1],k-sum)+1){
			ans = max(ans, fuck(pos-1,sum,i));
		}
	}
	return ans;
}
void solve(){
	cin >> n >> k;
	clr(v,0);
	repl(i,0,n) cin >> v[i];
	clr(dp,-1);	
	ll ans = 0ll;
	repl(i,0,min(v[n-1],k)+1){
		cout << i << "!\n";
		ans = max(ans, fuck(n-1,0,i));
	}
	cout << ans << "\n";
	repl(j,0,k+1){
		repl(i,0,n+1){
			cout << dp[i][j] << " ";
		}
		cout << "\n";
	}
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
  	