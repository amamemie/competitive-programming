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
	#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;

	typedef pair<int, int> ii;
	typedef vector<int> vi;
	typedef vector<ii> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1e4+10;
	const int oo = 1e9 + 7;
	ll sieve[N];
		void criba(){
			repl(i, 0, N){
				sieve[i] = 1ll;
			}
			sieve[0] = sieve[1] = 0ll;

			repl(i, 2, N){
				if(sieve[i]){
					for(ll j = i * i; j < N; j += i){
						sieve[j] = 0ll;
					}
				}
			}
		}
	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	bool encaja(ll mid, vl v, vl nose, string uwu, ll k){
		bool sw = true;
		if(mid%nose.size() != 0){
			sw = false;
		}
		ll best = 0ll;
		ll sum = 0ll;
		repl(i,0,v.size()){
			if(v[i] == 0 and uwu[i] == '0'){
				ll c = mid/nose.size();
				if(!sw){
					c++;
					sum = max(c, sum+c);
					best = max(best,sum);
					sw = true;
				}
				else{
					sum = max(c, sum+c);
					best = max(best,sum);
				}

			}
			else{
				sum = max(v[i], sum+v[i]);
				best = max(best,sum);
			}

		}
		if(best == k){
			return true;
		}
		return false;
	}
	int main() { 
		init_code();
		papucasos(t){
			readl(n);
			readl(k);
			reads(uwu);
			vl v(n);
			vl nose;
			ll cantidad = 0ll;
			repl(i,0,n){
				cin >> v[i];
				if(uwu[i] == '0' and v[i] == 0){
					nose.pb(i);
					cantidad++;
				}
			}
			ll l = 0ll;
			ll r = 1e12;
			ll res = -1ll;
			while(r - l > 1){
				ll mid = (r+l)>>1ll;
				if(encaja(mid, v, nose, uwu,k)){
					res = mid;
					l = mid;
				}
				else{
					r = mid;
				}
			}
			if(res==-1){
				papu("No");
			}
			else{
				papu("Yes");
				bool sw = true;
				ll c = res%cantidad;
				if(res%cantidad == 0){
					sw = false;
				}
				repl(i,0,v.size()){
					if(v[i] == 0 and uwu[i] == '0'){
						if(!sw){
							v[i] =c+1;
							sw = true;
						}
						else{
							v[i] =c;
						}
					}
				}
				print(v);
			}

		}
	 	return 0;   
	}