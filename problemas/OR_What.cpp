	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define vl vector<ll>
	#define vs vector<string>
	#define vc vector<char>
	#define vp vector<pair<ll,ll>>
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu("{"<<x.first<<" "<<x.second<<"}");}papu("")
	#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<ll, ll> parl;
	typedef vector<int> vi;
	typedef vector<parl> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1000000+10;
	const int oo = 1e9+10;

	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}

	void solve(){
		readl(n);
		readl(x);
		set<ll>st;
		vl v(n+1);
		repl(i,1,n+1){
			ll pi = x & (~i);
			if(pi <= n and pi > 0 and !st.count(i)){
				v[pi] = i;
				st.insert(i);
			}
		}
		//print(st);
		//print(v);
		stack<ll>no;
		repl(i,1,n+1){
			if(!st.count(i)){
				no.push(i);
			}
		}
		/*while(!no.empty()){
			papusalto(no.top());
			no.pop();
		}
		papu("");*/
		repl(i,1,n+1){
			if(v[i] == 0){
				v[i] = no.top();
				no.pop();
			}
		}
		repl(i,1,n+1){
			papusalto(v[i]);
		}
		papu("");


	}
	int main() {
	init_code();
	papucasos(t){
	//	ans = 0ll;
		solve();
	}
	return 0;	
	} 