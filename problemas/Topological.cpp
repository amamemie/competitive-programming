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
#define rall(x) (x).end(), (x).begin()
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
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
#define RAYA cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 1e5+1;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
vl G[N];
ll vis[N];
ll n,m;
vl ans;
bool sw = false;
void dfs(ll node){
	vis[node] = 1ll;
	repl(i,0,sz(G[node])){
		ll v = G[node][i];
		if(!vis[v]){
			dfs(v);
		}
		else{
			if(vis[v] == 1){
				sw = true;
			}
		}
	}
	vis[node] = 2;
	ans.pb(node);
}
void topological_sort(){
	ans.clear();
	repl(i,1,n+1){
		if(vis[i] == 0){
			dfs(i);	
		}
	}
	reverse(all(ans));
}
void pre(string cad, ll P[]) { // P[i] = |borde| de cad[0, i]
    P[0] = 0;
    repl(i,1,sz(cad)){
        P[i] = P[i - 1];
        while (P[i] > 0 and cad[i] != cad[P[i]]) P[i] = P[P[i] - 1];
        if (cad[i] == cad[P[i]]) P[i]++;
    }
}

vector<ll> kmp(string texto, string patron) {
    ll P[sz(patron)];
    pre(patron, P);
    ll k = 0;
    vector<ll> M;
    repl(i,0,sz(text)) {	
        while (k > 0 and patron[k] != texto[i]) k = P[k - 1];
        if (patron[k] == texto[i]) k++;
        if (k == sz(patron)) {
            M.pb(i - k + 1);
            k = P[k - 1];
        }
    }
    return M;
}
ll fibo(ll n) {
    ll a,b,x,y,tmp;
    a = x = tmp = 0;
    b = y = 1;
    while(n!=0)
        if(n %2 == 0) {
            tmp = a*a + b*b;
            b = b*a + a*b + b*b;
            a = tmp;
            n = n/2;
        } else {
            tmp = a*x + b*y;
            y = b*x + a*y + b*y;
            x = tmp;
            n = n-1;
        }
    return y;
}


void solve() {
	cin >> n >> m;
	clr(vis,0);
	repl(i,0,m){
		readl(a);
		readl(b);
		G[a].pb(b);
	}
	topological_sort();
	if(sw){
		papu("IMPOSSIBLE");
	}
	else{
		print(ans);
	}
	
}
int main() {
	init_code();
	//papucasos(t)

    {
        solve();
    }

    return 0;
}