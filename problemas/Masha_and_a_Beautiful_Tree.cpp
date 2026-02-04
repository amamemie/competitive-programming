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

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n+1);
	repl(i,1,n+1) cin >> v[i];

	for (int i = 2; i <= n; i+=2)
	{
		if(abs(v[i] - v[i-1]) > 1){
			cout << "-1\n";
			return;
		}
	}
	if(is_sorted(v.begin(),v.end())){
		cout << "0\n";
	}
	else{
		ll ini = 1ll;
		ll fin = 2ll;
		ll ope = 2ll;
		ll aux = n;
		ll ans = 0ll;
		// for (int i = 1; i < n; i+=2)
		// {
		// 	if(v[i] > v[i+1]){
		// 		ans++;
		// 		swap(v[i],v[i+1]);
		// 	}
		// }
		// print(v);
		ini = 1ll;
		fin = 0;
		while(aux > 1){
			//cout << " hola" << "\n";
			
			ll p = 1ll;
			while(p <= n){
			//	cout << p << "\n";
				ll inip = p;
				std::vector<ll> a,b;
				repl(i,0,(1<<fin)){
					a.pb(v[p]);
					p++;
				}
				repl(i,0,(1<<fin)){
					b.pb(v[p]);
					p++;
				}
				// print(a);
				// print(b);
				// cout << "---------\n";
				if(a[0] > b[0]){
					ll c = inip;
					repl(i,0,b.size()){
						v[c] = b[i];
						c++;
					}
					repl(i,0,a.size()){
						v[c] = a[i];
						c++;
					}
					ans++;
				}

			}
			fin++;
			aux/=2;
		}
		if(is_sorted(v.begin(),v.end())){
			cout << ans << "\n";
		}
		else{
			cout << "-1\n";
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
  	