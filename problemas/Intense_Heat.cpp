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
		const int N = 51;
		const int oo = 1e9+10;
		char mat[N][N];
		ll vis[N][N];
		void init_code(){
			 fast_io;
			 #ifndef ONLINE_JUDGE
			 freopen("in.txt", "r", stdin);
			 freopen("out.txt", "w", stdout);
			 #endif 
		}
		string to_bit(ll num) {
		    if (num == 0) return "0";
		    
		    string uwu = "";
		    while (num > 0) {
		        uwu = char((num % 2) + '0') + uwu;
		        num /= 2;
		    }
		    return uwu;
		}
		void solve(){
			readl(n);
			readl(k);
			vl v(n);
			repl(i,0,n){
				cin >> v[i];
			}	
			double maxi = 0;

			repl(i,0,n){
				ll uwu = 0ll;
				ll cont = 0ll;
				repl(j,i,n){
					uwu+=v[j];
					cont++;
					///papu(v[j]);
					if(cont >= k){
						//papu("---"<<uwu);
						maxi = max(maxi,(double)uwu/cont);
					}
					//papu(maxi);
				}
			}
			aprDouble(maxi,15);
		}
		int main() {
	    init_code();
		//papucasos(t){
			solve();
		//}
	    return 0;
	}