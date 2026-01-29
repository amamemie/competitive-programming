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
const int N = 2e5 + 10;
const ll mod = 998244353;
vector<ll> G[N];
ll n,q;
ll dp[N]; 
ll vis[N];
ll fuck(ll uwu){
	//cout << uwu << "?\n";
	if(G[uwu].size() == 1 and uwu != 1){
		//cout << uwu << "!\n";
		dp[uwu] = 1;
		return 1ll;
	}
	ll &ans = dp[uwu];
	if(ans == -1){
		//cout << uwu << "??\n";
		ans = 0;
		for(ll y : G[uwu]){
			if(vis[y] > vis[uwu]){
				//cout << y << "<<\n";
				ans = ans + fuck(y);
				//cout << ans << "))\n";
			}
		}
	}
	return ans;
}
void level(ll uwu){
	queue<ll> q;
	vis[uwu] = 1;
	q.push(uwu);
	while(!q.empty()){
		ll x = q.front();
		q.pop();
		for(ll y : G[x]){
			if(vis[y] == -1){
				vis[y] = vis[x] + 1;
				q.push(y);
			}
		}
	}
}
void solve(){
	cin >> n;
	repl(i,0,n+1){
		G[i].clear();
		dp[i] = -1;
		vis[i] = -1;
	}
	repl(i,1,n){
		ll a,b;
		 cin >> a>> b;
		 G[a].pb(b);
		 G[b].pb(a);
	}
	level(1ll);
	cin >> q;
	repl(i,0,q){
		ll x,y;
		cin >> x >> y;
		cout << fuck(x) * fuck(y) << "\n";
	}
	// repl(i,1,n+1){
	// 	cout << vis[i] << " ";
	// }
	// cout << "\n";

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
  	