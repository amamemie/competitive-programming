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
    freopen("output.txt", "w", stdout);
    #endif 
}
void solve(){
	ll n; cin >> n; 
	vl v(n);
	repl(i,0,n) cin >> v[i];
	ll a = n;
	ll crj = n/2;
	ll mrd = n-(n/2);
	ll ans = min(crj,mrd);
	ll b = 0ll;
	ll x = LLONG_MAX;
	ll num = 0ll;
	repl(i,0,n) v[i]--;
	repl(i,0,n){
		 if(v[i] != 0){
		 	b = max(b,i+1);
		 	x = min(x,i+1);
		 	num++;
		 }
	}
	if(b != n){
		num++;
	}
	else if(x != 1){
		num++;
	}
	cout << max(ans,min(a,num)) << "\n";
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
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/