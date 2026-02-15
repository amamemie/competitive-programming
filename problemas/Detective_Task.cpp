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
	string uwu; cin >> uwu;
	std::vector<ll> v(uwu.size()+2);
	std::vector<ll> w(uwu.size()+2);
	ll n = uwu.size();
	ll acu = 0ll;
	uwu = " "+uwu+" ";
	//cout << n << "\n";
	repl(i,1,n+1){
		ll j = n-i+1;	
		//cout << j << "\n";
		//cout << uwu[j] << "\n";
		acu+=(uwu[j] == '1');
		v[j] = acu;
	}
	acu = 0ll;
	repl(i,1,n+1){
		acu+=uwu[i] == '0';
		w[i] = acu;
	}
	// print(v);
	// print(w);
	// print(uwu);
	ll ans = 0ll;
	repl(i,1,n+1){
		ll uwu = v[i+1];
		ll owo = w[i-1];
		//cout << uwu << " " << owo << "\n";
		if(uwu <= 0 and owo <= 0){
			ans++;
		}
	}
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
Me quieren hundir, pero no saben que la mierda flota.
*/