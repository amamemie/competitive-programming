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
#define print(v) for(auto x : v){cout<<(x);} papu("")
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
ll ans = 0ll;
ll n,k;
ll x[8] = {1,-1,2,2,-2,-2,-1,1};
ll y[8] = {2,2,1,-1,-1,1,-2,-2};
set<pair<ll,ll>> points;
bool ok(ll i, ll j){
	if(i >= n or j >= n or i < 0 or j < 0) return false;
	return true;
}

void countMoves(ll i, ll j, ll move){
	if(move == k){
		if(!points.count({i,j})){
			ans++;
		}
	}
	else{
		repl(k,0,8){
			ll uwu = i + x[k];
			ll owo = j + y[k];
			if(ok(uwu,owo)){
				countMoves(uwu,owo,move+1);
			}
		}
	}
}

void solve(){
	// A horse is in the cell (0,0) in a n*n chessboard. 
	// That is, in the upper-left corner, 
	// you have to say the number of cells that the horse can reach 
	// with exactly k moves.
	cin >> n >> k;
	countMoves(0,0,0);
	papu(ans);

}
	
int main() {
   init_code();
   fast_io;
  // papucasos(t)	
   {
      solve();
   }

    return 0;
}
