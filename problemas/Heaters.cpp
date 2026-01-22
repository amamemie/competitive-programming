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
	ll n,r; cin >>n>>r;
	std::vector<ll> v(n+1);
	std::vector<ll> w(n+1,0);
	repl(i,1,n+1) cin >> v[i];
	ll ans = 0ll;
	repl(i,1,n+1){
		if(v[i] == 1){
			ans++;
			ll izq = max(1ll,i-r+1);
			ll der = min(n,i+r-1);
			repl(j,izq,der+1){
				w[j]++;
			}
		}
	}
	bool sw = true;
	repl(i,1,n+1){
		if(w[i] == 0){
			sw = false;
		}
	}
	if(!sw){
		cout << "-1\n";
		return;
	}
	repl(i,1,n+1){
		if(v[i] == 1){
			bool sw1 = true;
			ll izq = max(1ll,i-r+1);
			ll der = min(n,i+r-1);
			repl(j,izq,der+1){
				if(w[j] == 1){
					sw1 = false;
					break;
				}
			}
			if(sw1){
				ll izq = max(1ll,i-r+1);
				ll der = min(n,i+r-1);
				repl(j,izq,der+1){
					w[j]--;
				}
				ans--;
			}
		}
		
	}
	cout << ans << "\n";
}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
   // cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 