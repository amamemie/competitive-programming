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
const int N = 1e5;
const int oo = 1e9 + 7;
const int LOG = 17;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, q;
ll v[N+1];
ll sparse[N+1][LOG+1];
ll lg[N+1];

void sparse_Table(){
	repl(i,0,n) sparse[i][0] = v[i];
	repl(i,1,LOG+1){
		for (int j = 0; j + (1<<i) <= n; ++j)
		{
			sparse[j][i] = min(sparse[j][i-1], sparse[j+(1<<(i-1))][i-1]);
		}
	}
	lg[1] = 0;
	repl(i,2,n+1) lg[i] = lg[i/2]+1;
}
ll query(ll L, ll R){
	ll k = lg[R-L+1];
	return min(sparse[L][k], sparse[R-(1<<k)+1][k]);
}

void solve(){
	cin >> n;
	repl(i,0,n){
		cin >> v[i];
	}
	sparse_Table();
	cin >> q;
	repl(i,0,q){
		readl(l);
		readl(r);
		papu(query(l,r));
	}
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