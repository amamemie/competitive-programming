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
const int N = 1e5 + 10;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	string uwu;
	cin >> uwu;
	map<char,ll> mp;
	bool sw = true;
	repl(i,0,n){
		if(uwu[i] == uwu[n-i-1]){
			sw = false;
		}
	}
	if(sw){
		cout << "0\n";
	}
	else{
		if(n&1){
			cout << "-1\n";
		}
		else{
			mp.clear();
			for(char x : uwu) mp[x]++;
			ll maxi = 0ll;
			for(auto x : mp) maxi = max(maxi,x.s);
			if(maxi > n/2){
				cout << "-1\n";
			}
			else{
				ll ans = 0ll;
				std::vector<ll> v(26);
				ll owo = 0ll;
				repl(i,0,n/2){
					ll j = n-i-1;
					if(uwu[i] == uwu[j]){
						ll x = uwu[i] - 'a';
						v[x]++;
						owo++;
					}
				}
				repl(i,0,26){
					if(v[i] > owo/2){
						cout << v[i] << "\n";
						return;
					}
				}				
				cout << owo/2 + (owo&1) << "\n";
			}
		}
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
  	