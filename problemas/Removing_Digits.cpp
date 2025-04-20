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
		const int N = 1e6+10;
		const int oo = 1e9 + 7;

		ll dp[N];
		ll v[101];
		ll n;
		ll fuck(ll pos){
			if(pos == 0){
				//papu(pos);
				return 0;
			}
			if(pos < 0){
				return 1e9;
			}
			ll &ans = dp[pos];
			if(ans == -1){
				ans = 1e9;
				ll aux = pos;
				while(aux){
					ans = min(ans, fuck(pos-(aux%10))+1);
					aux /=10;
				}
			}
			//papu(ans);
			return ans;
		}

		//grafos
		vl G[N];
		ll vis[N];

		//criba
		ll sieve[N];

		void dfs(ll node){
			vis[node] = 1ll;
			repl(i,0,G[node].size()){
				ll v = G[node][i];
				if(!vis[v]){
					dfs(v);
				}
			}
		}

		void bfs(ll node){
			vis[node] = 0ll;
			queue<ll> q;
			q.push(node);
			while(!q.empty()){
				ll u = q.front();
				for(ll v : G[u]){
					if(vis[v] == -1){
						vis[v] = vis[u] + 1;
						q.push(v);
					}
				}
			}
		}/*
		//flood fill
		char mat[N][N];
		ll values[N][N];
		ll dx[] = {0, -1, 0, 1};
		ll dy[] = {-1, 0, 1, 0};

		bool ok(ll x, ll y, ll n, ll m) {
		    if((x < 0) || x >= n || (y < 0) || y >= m)
		        return 0;
		    return 1;
		}
		void flood_fill(ll n, ll m) {
		    repl(i,0,n){
		    	repl(j,0,m){
		    		cin >> mat[i][j];
		    		values[i][j] = oo;
		    	}
		    }
		    readl(ix);readl(iy);
		    readl(fx);readl(fy);
		    queue<ii> q;
		    q.push({ix, iy});
		    values[ix][iy] = 0;
		    while(!q.empty()) {
		        ii node = q.front();
		        q.pop();
		        repl(i,0,4){
		            ll vx = node.F + dx[i];
		            ll vy = node.S + dy[i];
		             if(ok(vx, vy, n, m)) {
		                ll cost = (mat[vx][vy]=='#');
		                if(values[node.F][node.S] + cost < values[vx][vy]) {
		                    values[vx][vy] = values[node.F][node.S] + cost;
		                    q.push({vx, vy});
		                }
		             }
		        }
		    }
		    papu(values[fx][fy]);
		}*/
		//potencia logaritmica con mod M
		ll pote(ll a, ll b, const ll M) {
		    ll res = 1;
		    while (b) {
		        if (b % 2) res = ((res) * a) % M;
		        a = ((a) * a) % M;
		        b /= 2;
		    }
		    return res;
		}

		bool primo(ll n) {
		    if (n < 2) return false;
		    if (n == 2) return true;
		    ll D = n - 1, S = 0;
		    while (D % 2 == 0) {
		        D /= 2;
		        S++;
		    }
		    static const ll STEPS = 16ll;
		    repl(pasos,0,STEPS) {
		        const ll A = 1 + rand() % (n - 1);
		        ll M = pote(A, D, n);
		        if (M == 1 || M == (n - 1)) goto next;
		        repl(k,0, S - 1) {
		            M = ((M) * M) % n;
		            if (M == (n - 1)) goto next;
		        }
		        return false;
		    next:;
		    }
		    return true;
		}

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


		ll mcd(ll a,ll b) { return (a==0)?b:mcd(b%a,a);}
		ll lcm(ll a, ll b) {return (a / mcd(a, b)) * b;}
		ll factor(ll n) {
		    static ll A, B;
		    A = 1 + rand() % (n - 1);
		    B = 1 + rand() % (n - 1);
		    #define fun(x) (((x) * (x + B)) % n + A) 

		    ll x = 2, y = 2, d = 1;
		    while (d == 1 || d == -1) {
		        x = fun(x);
		        y = fun(fun(y));
		        d = mcd(x - y, n);
		    }
		    return abs(d);
		}

		map<ll, ll> fact;

		void factorize(ll n){
		    assert(n > 0);
		    while (n > 1 && !primo(n)) {
		        ll fx;
		        do {
		            fx = factor(n);
		        } while (fx == n);

		        n /= fx;
		        factorize(fx);

		        for (auto &it : fact) {
		            while (n % it.first == 0) {
		                n /= it.first;
		                it.second++;
		            }
		        }
		    }
		    if (n > 1) fact[n]++;
		}

		//UNION FIND
		ll Numsets;
		ll Parent[N], Sizes[N];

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
		        if (Sizes[x] > Sizes[y]) {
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
			cin >> n;
			clr(dp, -1);
			//print(dp);
			papu(fuck(n));
			//papu(n);
			return 0;
		    
		}
