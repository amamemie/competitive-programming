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
	const int N = 1001;
	const int oo = 1e9+10;
	char mat[N][N];
	ll values[N][N];
	ll vis[N][N];
	ll n, m;
	ll dx[] = {1,0,-1,0};
	ll dy[] = {0,1,0,-1};
	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	bool ok(ll x, ll y){
		if(x >= n or 0 > x or y >= m or 0 > y){
			return false;
		}
		return true;
	}
	void bfs(vp v){
		queue<parl> q;
		for(parl x :  v){
			q.push({x.F,x.S});
		}
		while(!q.empty()){
			parl x = q.front();
			q.pop();
			repl(i,0,4){
				ll uwu = x.F + dx[i];
				ll owo = x.S + dy[i];
				if(ok(uwu,owo) and mat[uwu][owo] != '#' and values[uwu][owo] > values[x.F][x.S]+1){
					if(i == 0){
						mat[uwu][owo] = '^';
					}
					else if(i == 1){
						mat[uwu][owo] = '<';
					}
					else if(i == 2){
						mat[uwu][owo] = 'v';
					}
					else{
						mat[uwu][owo] = '>';
					}
					values[uwu][owo] = values[x.F][x.S]+1;
					q.push({uwu,owo});
				}
			}

		}
	}
	void solve(){
		vp v;
		cin >> n >> m;
		repl(i,0,n){
			repl(j,0,m){
				cin >> mat[i][j];
				values[i][j] = oo;
				if(mat[i][j] == 'E'){
					v.pb({i,j});
					values[i][j] = 0;

				}
			}
		}
		bfs(v);
		repl(i,0,n){
			repl(j,0,m){
				mamu(mat[i][j]);
			}
			papu("");
		}
	}
	int main() {
    init_code();
	//papucasos(t){
		solve();
	//}
    return 0;
}