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
 
	typedef pair<ll, ll> parl;
	typedef vector<int> vi;
	typedef vector<parl> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 1000+1;
	const int oo = 1e9+10;
	ll n, m;
	char mat[N][N];
	ll dx[] = {1,0,-1,0};
	ll dy[] = {0,1,0,-1};
	ll values[N][N];
	ll vis[N][N];
	string ans = "";
	bool ok(ll x, ll y){
		if(0 > x or x >= n or 0 > y or y >= m){
			return 0;
		}
		return 1;
	}
	void flood_fill(ll ai, ll aj){
		values[ai][aj] = 0ll;
		queue<parl> q;
		q.push({ai,aj});
		while(!q.empty()){
			parl x = q.front();
			q.pop();
			repl(i,0,4){
				ll uwu = x.F + dx[i];
				ll owo = x.S + dy[i];
				if(ok(uwu,owo) and mat[uwu][owo]!='#'){
					if(values[uwu][owo] > values[x.F][x.S]+1){
						values[uwu][owo] = values[x.F][x.S]+1;
						q.push({uwu,owo});
					}
				}
			}
		}
	}
	void reco(ll bi, ll bj){
		queue<parl> q;
		q.push({bi,bj});
		bool sw = false;
		while(!q.empty()){
			parl x = q.front();
			q.pop();
			//papu(mat[x.F][x.S]);
			ll mi = -2ll;
			ll mj = -2ll;
			ll mini = LLONG_MAX;
			vis[x.F][x.S] = 1;
			repl(i,0,4){
				ll uwu = x.F + dx[i];
				ll owo = x.S + dy[i];
				if(ok(uwu,owo)){
					if(mat[uwu][owo] == 'A'){
						sw = true;
						mi = dx[i];
						mj = dy[i];
						break;
					}
					if(vis[uwu][owo] == 0 and mat[uwu][owo] != '#' and values[uwu][owo] < mini){
						mi = dx[i];
						mj = dy[i];
						mini = values[uwu][owo];
					}
				}
			}
			
			repl(i,0,4){
				if(dx[i] == mi and dy[i] == mj){
					if(i == 0){
						ans+="U";
					}
					else if(i == 1){
						ans+="L";
					}
					else if(i == 2){
						ans+="D";
					}
					else{
						ans+="R";
					}
				}
			}
			if(sw){
				break;
			}
			if(mi != -2 and mj != -2){
				q.push({x.F+mi,x.S+mj});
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
	int main() { 
		init_code();
		cin >> n >> m;
		ll ai,aj,bi,bj;
		repl(i,0,n){
			repl(j,0,m){
				cin >> mat[i][j];
				if(mat[i][j] == 'A'){
					ai = i;
					aj = j;
				}
				if(mat[i][j] == 'B'){
					bi = i;
					bj = j;
				}
				values[i][j] = oo;
			}	
		}
		flood_fill(ai,aj);
		if(values[bi][bj] == oo){
			papu("NO");
		}
		else{
			papu("YES");
			papu(values[bi][bj]);
			reco(bi,bj);
			reverse(all(ans));
			papu(ans);
		}	
 
	 	return 0;   
	}