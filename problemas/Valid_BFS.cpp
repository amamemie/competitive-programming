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
vl G[N+10];
ll vis[N+10];
set<ll> h[N+10];
void bfs(ll x){
	vis[x] = 0ll;
	queue<ll> q;
	q.push(x);
	while(!q.empty()){
		ll u  = q.front();
		q.pop();
		for(ll v : G[u]){
			if(vis[v] == -1){
				h[u].insert(v);
				vis[v] = vis[u]+1;
				q.push(v);
			}
		}
	}
}
void solve(){
	readl(n);
	repl(i,0,n-1){
		readl(a);
		readl(b);
		G[a].pb(b);
		G[b].pb(a);
	}
	vl v(n);
	repl(i,0,n)cin >> v[i];

	clr(vis,-1);
	bfs(1);	
	if(v[0] != 1){	
		papu("No");
		return;
	}
	ll j = 1;
	repl(i,0,n-1){
		ll cont = 0ll;
		while(h[v[i]].count(v[j]) and j < n){
			cont++;
			j++;
		}
		if(cont != sz(h[v[i]])){
			papu("No");
			return;
		}
	}
	papu("Yes");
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