#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
string mat[110];
ll n;
void solve(){
	cin >> n;
	repl(i,0,110){
		mat[i] = "";
		repl(j,0,110){
			mat[i]+=" ";
		}
	}
	repl(i,0,n){
		cin >> mat[i];
		repl(j,0,10)mat[i]+=" ";
	}
	ll c = 0ll;
	repl(i,0,n){
		repl(j,0,n){
			if(mat[i][j] == '#')c++;
		}
	}
	if(n == 1){
		cout << "YES\n";
		return;
	}
	bool sw = false;
	repl(i,0,n-1){
		repl(j,0,n-1){
			if(mat[i][j] == '#' and mat[i+1][j] == '#' and mat[i][j+1] =='#' and mat[i+1][j+1] == '#'){
				sw = true;
			}
		}
	}
	if(sw){
		if(c  > 4){
			cout << "NO\n";
			return;
		}
		else{
			cout << "YES\n";
			return;
		}
	}
	repl(i,0,n){
		ll x = 0ll;
		ll y = i;
		ll cur = 0ll;
		ll cor = 0ll;
		repl(j,0,n-i){
			if(mat[x][y] =='#')cur++;
			if(mat[x][y+1] =='#')cur++;
			if(mat[x][y] == '#') cor++;
			if(mat[x+1][y] == '#')cor++;
			x++;
			y++;
		}
		if(mat[x][y] =='#')cur++;
		if(mat[x][y] =='#')cor++;
		if(cur == c or cor == c){
			cout << "YES\n";
			return;
		}
	}
	repl(i,0,n){
		ll x = i;
		ll y = 0;
		ll cur = 0ll;
		ll cor = 0ll;
		repl(j,0,n-i){
			if(mat[x][y] =='#')cur++;
			if(mat[x][y+1] =='#')cur++;
			if(mat[x][y] == '#') cor++;
			if(mat[x+1][y] == '#')cor++;
			x++;
			y++;
		}
		if(mat[x][y] =='#')cur++;
		if(mat[x][y] =='#')cor++;
		if(cur == c or cor == c){
			cout << "YES\n";
			return;
		}
	}
	repl(i,0,n){
		ll x = i;
		ll y = n-1;
		ll cur = 0ll;
		ll cor = 0ll;
		repl(j,0,n-i){
			if(mat[x][y] =='#')cur++;
			if(mat[x][y-1] =='#')cur++;
			if(mat[x][y] == '#') cor++;
			if(mat[x+1][y] == '#')cor++;
			x++;
			y--;
		}
		if(mat[x][y] =='#')cur++;
		if(mat[x][y] =='#')cor++;
		if(cur == c or cor == c){
			cout << "YES\n";
			return;
		}
	}
	repl(i,0,n){
		ll x = 0;
		ll y = n-i-1;
		ll cur = 0ll;
		ll cor = 0ll;
		repl(j,0,n-i){
			if(mat[x][y] =='#')cur++;
			if(mat[x][y-1] =='#')cur++;
			if(mat[x][y] == '#') cor++;
			if(mat[x+1][y] == '#')cor++;
			x++;
			y--;
		}
		if(mat[x][y] == '#')cur++;
		if(mat[x][y] == '#')cor++;
		if(cur == c or cor == c){
			cout << "YES\n";
			return;
		}
	}
	
	cout << "NO\n";

	
}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/