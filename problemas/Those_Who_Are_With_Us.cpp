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
	const int N = 500;
	const int oo = 1e9 + 7;

	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}
	//ll mat[N][N];
	void solve() {
		readl(n);
		readl(m);
		vector<vector<ll>> mat(n, vector<ll>(m));
		ll maxi = 0ll;
		ll x,y;
		vl v(n,0);
		vl w(m,0);
		repl(i,0,n){
			repl(j,0,m){
				cin >> mat[i][j];
				maxi = max(maxi,mat[i][j]);
			}
		}
		ll vm = 0ll;
		ll wm = 0ll;
		repl(i,0,n){
			repl(j,0,m){
				if(mat[i][j] == maxi){
					w[j]++;
					v[i]++;
					vm = max(vm,v[i]);
					wm = max(wm,w[j]);
				}
			}
		}
		vl uwu;
		vl owo;
		repl(i,0,n){
			if(v[i] == vm){
				uwu.pb(i);
			}
		}
		repl(i,0,m){
			if(w[i] == wm){
				owo.pb(i);
			}
		}
		vp aynose;
		//print(uwu);
		//print(owo);
		repl(i,0,sz(uwu)){
			repl(j,0,sz(owo)){
				//papu(uwu[i]<<"---"<<owo[j]);
				if(mat[uwu[i]][owo[j]] != maxi){

					aynose.pb({uwu[i],owo[j]});
				}
			}
		}
		ll ans = 0ll;
		if(sz(aynose) == 0){
			x = uwu[0];
			y = owo[0];
			repl(i,0,n){
				repl(j,0,m){
					if(i == x or j == y){
						mat[i][j]--;
					}
				}
			}
			repl(i,0,n){
				repl(j,0,m){
					ans = max(ans,mat[i][j]);
				}
			}
			papu(ans);
		}
		else{
			ll res = 0ll;
			ans = LLONG_MAX;
			repl(k,0,sz(aynose)){
				x = aynose[k].F;
				y = aynose[k].S;
				//papu(x<<"---"<<y);
				repl(i,0,n){
					repl(j,0,m){
						if(i == x or j == y){
							mat[i][j]--;
						}
					}
				}
				repl(i,0,n){
					repl(j,0,m){
						res = max(res,mat[i][j]);
					}
				}
				repl(i,0,n){
					repl(j,0,m){
						if(i == x or j == y){
							mat[i][j]++;
						}
					}
				}
				ans = min(ans,res);
			}
			
			papu(ans);
		}

	}
	int main() {
		init_code();
		papucasos(t)

	    {
	        solve();
	    }

	    return 0;
	}
