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
const int N = 500 + 10;
const ll mod = 998244353;
string to_bit(ll n){
	string res(60,'0');
	ll p = 0ll;
	while(n){
		if(n&1){
			res[p] = '1';
		}
		p++;
		n/=2;
	}
	return res;
}
void solve(){
	ll n; cin >> n;
	string uwu; cin >> uwu;
	repl(i,0,n){
		if(isupper(uwu[i])){
			uwu[i] = tolower(uwu[i]);
		}
	}
	map<char,ll> mp;
	for(char x : uwu){
		mp[x]++;
	}
	ll ans = 0ll;
	char u = ' ';
	for(auto x : mp){
		if(ans < x.s){
			ans = x.s;
			u = x.f;
		}
	}
	//cout << u << "\n";
	ll res = 0ll;
	for(auto x : mp){
		if(u != x.f){
			res = max(res,x.s);
		}
	}
	//print(uwu);
	cout << ans+res << "\n";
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