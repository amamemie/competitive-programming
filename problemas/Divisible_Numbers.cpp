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
	ll a,b,c,d;
	cin>>a>>b>>c>>d;
	std::vector<pair<ll,ll>> uwu;
	std::vector<pair<ll,ll>> owo;
	for (int i = 1; i*i <= a; ++i)
	{
		if(a%i == 0){
			uwu.pb({i,a/i});
			uwu.pb({a/i,i});
		}
	}
	for (int i = 1; i*i <= b; ++i)
	{
		if(b%i == 0){
			owo.pb({i,b/i});
			owo.pb({b/i,i});
		}
	}
	//pares(owo);
	for(auto A : uwu){
		for(auto B : owo){
			ll x = A.f * B.f;
			ll y = A.s * B.s;
			ll uwu = a / x+1;
			ll owo = b / y+1;
			if(a < uwu*x and uwu*x <= c and b < owo*y and owo*y <= d){
				cout << uwu*x << " " << owo*y << "\n";
				return;
			}
		}
	}
	cout << "-1 -1\n";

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