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
const int N = 1e5;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n);
	unordered_map<ll,ll> mp;
	repl(i,0,n) cin >> v[i], mp[v[i]]++;
	ll ans = 0ll;
	repl(i,0,n){
		bool ok = false;
		ll j = 1ll;
		while(j <= 1e12){
			ll x = j;
			//cout << x << "\n";
			x = x - v[i];
			if(x == v[i]){
				if(mp[x] >= 2){
					ok = true;
					break;
				}
			}
			else{
				//cout << x << " " << v[i] << "!!\n";
				if(mp[x] > 0){
					//cout << x << " " << v[i] << "???\n";
					ok = true;
					break;
				}
			}
			j*=2;
		}
		//cout << v[i] << " " << ok << "\n";
		ans+=(!ok);
	}
	cout << ans << "\n";

}

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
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