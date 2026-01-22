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
pair<ll,ll> G[N];

void solve(){
	ll q; cin >> q;
	ll izq = 0ll;
	ll der = 0ll;
	ll mid = 0ll;
	map<ll,ll> mp;
	repl(i,0,q){
		char x; cin >> x;
		ll y; cin >> y;
		if(i == 0){
			mp[y] = mid;
			izq--;
			der++;
		}
		else{
			if(x == 'L'){
				mp[y] = izq;
				izq--;
			}
			else if(x == 'R'){
				mp[y] = der;
				der++;
			}
			else{
				ll uwu = abs(der - mp[y]);
				ll owo = abs(mp[y] - izq);
				cout << min(uwu,owo)-1 << "\n";
			}
		}
	}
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
  