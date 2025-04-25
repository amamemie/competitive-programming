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
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;
 
	typedef pair<int, int> ii;
	typedef vector<int> vi;
	typedef vector<ii> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 5 * (100000+10);
	const int oo = 1e9 + 7;
	ll q;
	ll m;
	//UNION FIND
	ll Numsets;
	ll Parent[N];
	ll Sizes[N];

	void initSet(ll n){
		repl(i,0,n+1){
			Parent[i] = i;
			Sizes[i] = 1ll;
		}
		Numsets = n;
	}

	ll findSet(ll i){
		return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);
	}

	bool isSameSet(ll i, ll j){
		return findSet(i) == findSet(j);
	}

	void unionSet(ll i, ll j) {
	    if (!isSameSet(i, j)) {
	        Numsets--;
	        ll x = findSet(i), y = findSet(j);
	        if (Sizes[x] >= Sizes[y]) {
	            Parent[y] = x;
	            Sizes[x] += Sizes[y];
	        } else {
	            Parent[x] = y;
	            Sizes[y] += Sizes[x];
	        }
	    }
	}

	ll numDisjoinSets() {
	    return Numsets;
	}

	ll sizeOfSet(ll i) {
	    return Sizes[findSet(i)];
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
		readl(n);
		readl(m);
		initSet(n);
		repl(i,0,m){
			readl(k);
			ll primero = -1ll;
			repl(i,0,k){
				readl(a);
				if(primero == -1ll){
					primero = a;
				}
				else{
					unionSet(primero,a);
				}
			}

		}
		repl(i,1,n+1){
			papusalto(sizeOfSet(i));
		}
		return 0;
	    
	}