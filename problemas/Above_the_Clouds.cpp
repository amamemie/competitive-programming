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
		const int N = 1e7+1;
		const int oo = 1e9 + 7;

		void init_code(){
			 fast_io;
			 #ifndef ONLINE_JUDGE	
			 freopen("in.txt", "r", stdin);
			 freopen("out.txt", "w", stdout);
			 #endif 

		}
		void solve() {
			readl(n);
			reads(s);
			bool sw = false;
			char pri = s[0];
			char ult = s[sz(s)-1];
			map<char,ll>mp;
			mp[s[0]]++;
			mp[s[sz(s)-1]]++;
			repl(i,1,sz(s)){
				if(i != 0 and i != sz(s)-1){
					if(s[i] == pri or s[i] == ult){
						papu("YES");
						return;
					}
					if(s[i] == s[i-1]){
						papu("YES");
						return;
					}
					if(mp[s[i]] > 0){
						papu("YES");
						return;
					}else{
						mp[s[i]]++;
					}
				}
			}
			papu("NO");			
		}
		int main() {
			init_code();
			papucasos(t)

		    {
		        solve();
		    }

		    return 0;
		}
