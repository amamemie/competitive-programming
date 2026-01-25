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
const ll mod = 998244353;

void solve(){ 	
	ll n,m; cin >> n >> m;
	std::vector<ll> a(n+2);
	std::vector<ll> b(n+2);
	repl(i,1,n+1) cin >> a[i];
	repl(i,1,n+1) cin >> b[i];
	repl(i,1,n+1){
		ll j = n-i+1;		
	//	cout << j<< " ";
		a[j] = max({a[j],a[j+1],b[j]}); 
	}
	//cout << "\n";
	ll sum = 0ll;
	std::vector<ll> acu(n+1);
	repl(i,1,n+1){
		sum+=a[i];
		acu[i] = sum;
	}
	//print(a);
	repl(i,0,m){
		ll l,r; cin>>l>>r;
		ll x = acu[r] - acu[l-1];
		cout << x << " ";
	}
	cout << "\n";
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
  