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
		reads(uwu);
		stack <ll> mayu;
		stack <ll> mini;
		string owo = "";
		repl(i,0,sz(uwu)){
			if(uwu[i] != 'B' and uwu[i] != 'b'){
				owo+=uwu[i];
				if(uwu[i] - 'a' < 0){
					//papu(uwu[i]);
					mayu.push(sz(owo)-1);
				}
				else{
					mini.push(sz(owo)-1);
				}
			}
			else{
				//papu(owo);
				if(uwu[i] == 'B'){
					if(!mayu.empty()){
						owo[mayu.top()] = ' ';
						mayu.pop();
					}
				}
				else if(uwu[i] == 'b'){
					//papu(uwu[i]);
					if(!mini.empty()){
						owo[mini.top()] = ' ';
						mini.pop();
					}
				}
				//papu(owo);
			}
			
		}
		string ans = "";
		repl(i,0,sz(owo)){
			if(owo[i] != ' '){
				ans+=owo[i];
			}
		}
		papu(ans);
	}
	int main() {
	init_code();
	readl(t);
	while(t--){
		solve();
	}
	return 0;	
	} 