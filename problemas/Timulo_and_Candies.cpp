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
const int N = 2*(1e7);
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}


void solve(){
	ll n; cin >> n;
	vl v(n);
	vl w(n);
	repl(i,0,n) cin >> v[i];
	repl(i,0,n) cin >> w[i];
	ll ant = w[0];
	ll ans = 0ll;
	ll cur = v[0];
	repl(i,0,n){
		if(w[i] == ant){
			cur = max(cur,v[i]);
		}
		else{
			ans += cur;
			cur = v[i];
			ant = w[i];
		}
	}
	ans += cur;
	cout << ans << "\n";
}
 
int main() {
   	//init_code();
   	fast_io;
    int t = 1;
   // cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
*/ 