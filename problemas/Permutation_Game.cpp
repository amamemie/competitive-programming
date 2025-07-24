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
#define YES papu("YES")
#define NO papu("NO")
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
const int N = 1e5;
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, k, b, s;
vl p;
vl a;
vl G[(2*N)+10];
ll vis[(2*N)+10];
vl v;
vl w;
void dfs(ll x, ll c){
	vis[x] = 1;
	v.pb(x);
	for(ll u : G[x]){
		if(vis[u] == 0 and c > 0) dfs(u,c-1);
	}
}
void dfs1(ll x, ll c){
	vis[x] = 1;
	w.pb(x);
	for(ll u : G[x]){
		if(vis[u] == 0  and c > 0) dfs1(u,c-1);
	}
}
void solve(){	
  	cin >> n >> k >> b >> s;
 	//papu(k);

  	p.assign(n+1,0);
  	a.assign(n+1,0);
  	v.clear();
  	w.clear();
  	repl(i,0,n+1) G[i].clear();
  	clr(vis,0);
  	

  	repl(i,1,n+1) {
  		cin >> p[i];
  		G[i].pb(p[i]);
  	}
  	dfs(b,k-1);
  	clr(vis,0);
  	dfs1(s,k-1);
  	// print(v);
  	// print(w);

  	repl(i,1,n+1) cin >> a[i];
	ll uwu = 0ll;
  	ll owo = 0ll;
  	ll acu = 0ll;
  	repl(i,0,sz(v)){
  		ll c = (k - i);
  		ll j = v[i];
  		ll temp = c * a[j];
  		temp+=acu;
  		uwu = max(temp,uwu);
  		acu += a[j];
  	}
  	acu = 0ll;
  	repl(i,0,sz(w)){
  		ll c = (k - i);
  		ll j = w[i];
  		ll temp = c * a[j];
  		temp+=acu;
  		owo = max(temp,owo);
  		acu+=a[j];
  	}
  	//raya;
  	if(uwu > owo){
  		papu("Bodya");
  	}
  	else if(owo > uwu){
  		papu("Sasha");
  	}
  	else{
  		papu("Draw");
  	}

  	
}
int main() {
   init_code();
   fast_io;
   papucasos(t)	
   {
      solve();
   }

    return 0;
}