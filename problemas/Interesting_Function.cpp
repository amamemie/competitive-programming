#include<bits/stdc++.h>
#include<cmath>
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

const int N = 2e5 + 10;
const ll mod = 998244353;

void solve(){
	ll l, r; cin >> l >> r;
	ll ini = 100;
	ll x = (r/10);
	ll xx = 0ll;
	while(ini <= r){
		ll aux = (r/ini);
		xx+=aux;
		ini*=10;
	}
	ll xxx = r - (10*x);
	x = (x*11);
	x+=xx;
	x+=xxx;

	ini = 100;
	ll y = (l/10);
	ll yy = 0ll;
	while(ini <= l){
		ll auy = (l/ini);
		yy+=auy;
		ini*=10;
	}
	ll yyy = l - (10*y);
	y = (y*11);
	y+=yy;
	y+=yyy;


	
	cout << x-y << "\n";
	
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
Me quieren hundir, pero no saben que la mierda flota.
*/