#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
const int N = (3*(1e5))+10;
const ll mod = (1e9)+7;

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n+2);
	std::vector<ll> w(n+2,0);
	repl(i,1,n+1) cin >> v[i];
	v[0] = LLONG_MAX;
	v[n+1] = LLONG_MIN;
	repl(i,1,n+1){
		if(v[i-1] <= v[i]){
			w[i]++;
		}
		if(v[i] > v[i+1]){
			w[i]++;
		}
	}
	ll ans = 0ll;
	//print(v);
	//print(w);
	repl(i,1,n+1) ans+=v[i]*w[i];
	cout << ans << "\n";
}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
    cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 