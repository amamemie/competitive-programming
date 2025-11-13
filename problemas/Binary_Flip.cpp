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

void solve(){
	int n; cin >> n;
	string uwu; cin >> uwu;
	int u = 0;
	int c = 0;
	repl(i,0,n-1){
		string crj = "";
		if(uwu[i] == '1') crj += "1";
		if(uwu[i+1] == '1') crj += "1";
		if(uwu[i] == '0') crj += "0";
		if(uwu[i+1] == '0') crj += "0";
		if(crj == "11") u++;
		if(crj == "00") c++;
	}
	//cout <<  u << " " << c << "\n";
	if(u >= c){
		cout <<"0\n";
	}
	else{
		if(c == n-1){
			cout << c/2 + (c&1) <<"\n";
		}
		else{
			cout << (c - u)/2 + ((c-u)&1) <<"\n";
		}
		
	}
}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/