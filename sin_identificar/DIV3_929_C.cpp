	    #include<bits/stdc++.h>
		#define ll long long 
		#define pb push_back //v.pb();
		#define fr(a,b) for(int i = a; i < b; i++)//for normal
		#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
		#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
		#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
		#define mod 1000000007// nose
		#define inf (1LL<<60) // un numero muy grande
		#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
		#define aprDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
		#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
		#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
		#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
		#define readi(x) int x; cin >> x
		#define readl(x) long long x; cin >> x 
		#define reads(x) string x; cin >> x 
	    #define readd(x) double x; cin >> x 
		#define papucasos(x) long long x; cin >> x; while(x--)
		#define papu(x) cout<<x<<endl
		#define mamu(x) cout<<x
		#define papusalto(x) cout<<x<<" "
		#define readlin(input) string input;getline(cin, input)
		#define vl vector<ll>
		#define vs vector<string>
		#define vc vector<char>
		#define vp vector<pair<ll,ll>>
		using namespace std;
		string tobit(ll x){
		    string a="";
		    while(x!=0){
		        if(x&1)a+='1';
		        else a+='0';
		        x=x>>1;
		    }
		    reverse(all(a));
		    return a;
		}
		ll power(ll k, ll x) {
			ll result = 1;
			ll base = k;
			while (x > 0) {
			    if (x & 1) {
			        result *= base;
			    }
			    base *= base;
			    x >>= 1;
			}

			return result;
		}
		const int N = 1e5;
			vector<int> G[N];
			int vis[N];

			void dfs(int node) {
			vis[node] = 1;
			for(int i = 0; i < G[node].size(); i++) {
				int v = G[node][i];
				if(!vis[v])
					dfs(v);
			}
		}
	     void init_code(){
	         fast_io;
	         #ifndef ONLINE_JUDGE
	         freopen("in.txt", "r", stdin);
	         freopen("out.txt", "w", stdout);
	         #endif
	     }	
		int main() {
		  init_code();
		  papucasos(t){
		  	readi(a);
		  	readi(b);
		  	readi(l);
		  	unordered_set <ll> st;
		  	ll cont = 0ll;
		  	repl(i,0,32){
		  		ll va = power(a, i);
		  		if(va > l){
		  			break;
		  		}
		  		repl(i,0,32){
		  			ll vb = power(b, i);
		  			if(vb > l){
		  				break;
		  			}
		  			ll uwu = va * vb;
		  			if(l % uwu == 0){
		  				st.insert(l/uwu);
		  			}
		  		}
		  	}
		  	papu(st.size());

		  }
		  return 0;
		}