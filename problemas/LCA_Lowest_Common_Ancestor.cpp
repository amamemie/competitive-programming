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
const int N = 2010;
const int oo = 1e9 + 7;
const int LOG = 20;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
struct info
{
	ll mini;
	ll node;
};

vl G[N];
vl H;

ll niveles[N], first[N], lg[N];

info st[N][LOG];

ll n;

void dfs(ll x, ll nivel){
	if(first[x] == -1){
		first[x] = sz(H);
	}
	niveles[x] = nivel;
	for(ll v : G[x]){
		H.pb(x);
		dfs(v,nivel+1);
	}	
	H.pb(x);
}

void build(){
	repl(i,0,sz(H)) st[i][0] = {niveles[H[i]], H[i]}; 

	repl(i,1,LOG){
		for (int j = 0; j + (1<<i) <= sz(H); ++j)
		{
			if(st[j][i-1].mini < st[j+(1<<(i-1))][i-1].mini){
				st[j][i] = {st[j][i-1].mini, st[j][i-1].node};
			}
			else{
				st[j][i] = {st[j+(1<<(i-1))][i-1].mini, st[j+(1<<(i-1))][i-1].node};
			}
		}
	}
	lg[1] = 0;
	repl(i,2,sz(H)+1) lg[i] = lg[i/2]+1;
}
ll query(ll L, ll R){
	ll l = first[L];
	ll r = first[R];
	if(l > r){
		swap(l,r);
	}

	ll k = lg[r-l+1];
	if(st[l][k].mini < st[r-(1<<k)+1][k].mini){
		return st[l][k].node;
	}
	else{
		return st[r-(1<<k)+1][k].node;
	}

}
void solve(){
	cin >> n;

	H.clear();
	repl(i,0,n+1) G[i].clear();

	repl(i,1,n+1){
		readl(m);
		repl(j,0,m){
			readl(v);
			G[i].pb(v);
		}
	}

	clr(first,-1);
	dfs(1,0);

	build();
	readl(q);
	repl(i,0,q){
		readl(a);
		readl(b);
		papu(query(a,b));
	}
}

int main() {
   init_code();
   fast_io;
   ll cont = 0ll;
   papucasos(t)
   {
   	cont++;
   	papu("Case "<<cont<<":");
      solve();
   }

    return 0;
}