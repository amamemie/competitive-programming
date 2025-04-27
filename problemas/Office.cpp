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
	const int N = 50;
	const int oo = 1e9 + 7;
	ll n,m;
	char mat[N][N];
	char rev1[N][N];
	char rev2[N][N];
	char rev3[N][N];
	ll values[N][N];

	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	ll calc1(ll x, ll y){
		ll aux=y;
		ll suma = 0ll;
		repl(i,0,n){
			repl(j,0,m){
				if(mat[i][j] == '#'){
					suma+=values[x+i][y+j];
					//y++;
				}
				
			}
			//y=aux;
			//x++;
		}
		return suma;
	}
	ll calc2(ll x, ll y){
		ll aux=y;
		ll suma = 0ll;
		repl(i,0,m){
			repl(j,0,n){
				if(rev1[i][j] == '#'){
					suma+=values[x+i][y+j];
					//y++;
				}
			}
			//y=aux;
			//x++;
		}
		return suma;
	}
	ll calc3(ll x, ll y){
		ll aux=y;
		ll suma = 0ll;
		repl(i,0,n){
			repl(j,0,m){
				if(rev2[i][j] == '#'){
					suma+=values[x+i][y+j];
					//y++;
				}
			}
			//x++;
			//y=aux;
		}
		return suma;
	}
	ll calc4(ll x, ll y){
		ll aux=y;
		ll suma = 0ll;
		repl(i,0,m){
			repl(j,0,n){
				if(rev3[i][j] == '#'){
					suma+=values[x+i][y+j];
					//y++;
				}
			}
			//y=aux;
		//	x++;
		}
		return suma;
	}

	int main() { 
		//init_code();
		readl(r);
		readl(c);
		ll total = 0ll;
		repl(i,0,r){
			repl(j,0,c){
				cin >> values[i][j];
				total+=values[i][j];
		//		papusalto(values[i][j]);
			}
		//	papu("");
		}
		cin>>n>>m;
		repl(i,0,n){
			repl(j,0,m){
				cin >> mat[i][j];
				//papusalto(mat[i][j]);
			}
			//papu("");
		}
		//papu("");
		ll x=0;
		ll y=0;
		for (int j = m-1; j >= 0; --j)
		{
			repl(i,0,n){
				rev1[x][y] = mat[i][j];
				y++;
			}
			x++;
			y=0;
			//papu("");
		}
		
		x=0;
		y=0;
		for (int i = n-1; i >= 0; --i)
		{
			for(int j = m-1; j>= 0; j--){
				rev2[x][y] = mat[i][j];
				y++;
			}
			y=0;
			x++;
		}
		
		
		//papu("");	
		x=0;
		y=0;
		repl(j,0,m)
		{
			for(int i = n-1; i>= 0; i--){
				rev3[x][y] = mat[i][j];
				y++;
			}
			y=0;
			x++;
			//papu("");
		}	
		
		
		ll ans=1e9;
		repl(i,0,r){
			repl(j,0,c){
				if(r-i>=n and c-j>=m){
					ans = min(ans,calc1(i,j));
				}
				//papu(ans);
				if(r-i>=m and c-j>=n){
					ans = min(ans,calc2(i,j));
				}
				//papu(ans);
				if(r-i>=n and c-j>=m){
					ans = min(ans,calc3(i,j));
				}
				//papu(ans);
				if(r-i>=m and c-j>=n){
					ans = min(ans,calc4(i,j));
				}
				//papu(ans);
			}
		}
		papu(total-ans);
		return 0;
	    
	}