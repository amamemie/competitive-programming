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
const int N = 101;
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, m;
ll mat[N+10][N+10];
ll uwu[N+10][N+10];
bool ok(ll i, ll j){
	ll val = mat[i][j];
	if(val <= mat[i+1][j]){
		return false;
	}
	if(val <= mat[i-1][j]){
		return false;
	}
	if(val <= mat[i][j+1]){
		return false;
	}
	if(val <= mat[i][j-1]){
		return false;
	}
	return true;
}
ll miniX(ll i, ll j){
	ll uwu = mat[i+1][j];
	ll owo = mat[i-1][j];
	ll ewe = mat[i][j+1];
	ll awa = mat[i][j-1];
	return max({uwu,owo,ewe,awa});
}
void solve(){
	cin >> n >> m;
	clr(mat,-1);
	repl(i,1,n+1){
		repl(j,1,m+1){
			cin >> mat[i][j];
		}
	}
	repl(i,1,n+1){
		repl(j,1,m+1){
			if(ok(i,j)){
				mat[i][j] = miniX(i,j);
			}
		}
	}
	repl(i,1,n+1){
		repl(j,1,m+1){
			papusalto(mat[i][j]);
		}
		papu("");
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
