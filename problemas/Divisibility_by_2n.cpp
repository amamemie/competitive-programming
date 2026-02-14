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
	ll n; cin >> n;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	std::vector<pair<ll,pair<ll,ll>>> w(n);
	ll cur = 0ll;
	ll ans = 1ll;
	repl(i,0,n){
		ll uwu = v[i];
		ans*=v[i];
		while(uwu%2 == 0){
			cur++;
			uwu/=2;
		}
	}
	if(cur >= n){
		cout << "0\n";
	}
	else{
		repl(i,0,n){
			ll uwu = v[i]*(i+1);
			ll owo = 0ll;
			while(uwu%2 == 0){
				owo++;
				uwu/=2;
			}
			ll ewe = 0ll;
			uwu = v[i];
			while(uwu%2 == 0){
				ewe++;
				uwu/=2;
			}
			w[i] = {owo-ewe,{i,v[i]}};
		}
		//cout << cur << "\n";
		sort(w.begin(),w.end());
		ll cont = 0ll;
		repl(i,0,n){
			if(cur >= n){
				cout << cont << "\n";
				return;
			}
			ll j = n-i-1;
			cur+=w[j].f;
			cont++;
		}
		cout << "-1\n";
	}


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