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
const int N = 1e5;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
char mat[7][17];
int dp[7][17];
int ok = 0;

int fuck(int i, int j){
	cout<<mat[i][j];
	if(j == 15){
		ok = 1;
		return 0;
	}
	int &ans = dp[i][j];
	if(ans == -1){
		ans = 1e9;
		repl(k,0,6){
			if(mat[k][j+1] >= mat[i][j]){
				if(k==0)ans = min(ans,fuck(0,j+1));
				else if(k==5)ans = min(ans, fuck(5,j+1)+2);
				else ans = min(ans,fuck(i,j+1)+1);
			}
		}
	}
	return ans;
}
void solve(){
	repl(i,0,6){
		repl(j,0,16){
			cin >> mat[i][j];
		}
	}
	// repl(i,0,6){
	// 	repl(j,0,16){
	// 		cout << mat[i][j];
	// 	}
	// 	cout << "\n";
	// }
	clr(dp,-1);
	int uwu = N;
	// cout<<mat[0][0];
	// cout<<endl;w
	repl(i,0,6){
		// cout<<mat[i][0];
		if(i==0)uwu = fuck(0,0);
		else if(i==5)uwu = min(uwu, fuck(5,0)+2);
		else uwu = min(uwu,fuck(i,0)+1);
		// cout<< endl;
	}
	// cout<<endl;
	// cout<< mat[5][0];
	// repl(i,0,6){
	// 	repl(j,0,16){
	// 		cout << dp[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	if(ok){
		cout << uwu<<"\n";
	}
	else{
		cout << "impossible\n";
	}


}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    // cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/