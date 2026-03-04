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
	    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("output.txt", "w", stdout);
	    #endif 	
	    //La esperanza es el más humano de los afectos,
	    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
	}
	const int N = 2e5 + 10;
	const ll mod = 998244353;

	void solve(){
		ll n; cin >> n;
		string uwu; cin >> uwu;
		if(is_sorted(uwu.begin(),uwu.end())){
			cout << "Bob\n";
			return;
		}
		ll u = 0ll;
		ll c = 0ll;
		repl(i,0,n){
			u+=uwu[i] == '1';
			c+=uwu[i] == '0';
		}
		ll p = c;
		std::vector<ll> ans;
		repl(i,0,p){
			if(uwu[i] =='1'){
				ans.pb(i+1);
			}
		}
		repl(i,p,n){
			if(uwu[i] == '0'){
				ans.pb(i+1);
			}
		}
		cout << "Alice\n";
		cout << ans.size() << "\n";
		print(ans);
		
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
	Dios tuvo misericordia de un pecador como yo.
	*/