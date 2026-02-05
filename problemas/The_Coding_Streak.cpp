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
		ll ans = 0ll;
		ll cur = 0ll;
		repl(i,0,n){
			ll x; cin >> x;
			if(x > 0){
				cur++;
			}
			else{
				ans = max(cur,ans);
				cur = 0ll;
			}
		}
		ans = max(ans,cur);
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