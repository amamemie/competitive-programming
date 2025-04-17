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
const int N = 1e6+5;
const int oo = 1e9 + 7;

ll dp[N];
ll v[N];
vl G[N];
ll vis[N];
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
}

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
    #define f(x) (((x) * (x + B)) % n + A) 

    ll x = 2, y = 2, d = 1;
    while (d == 1 || d == -1) {
        x = f(x);
        y = f(f(y));
        d = mcd(x - y, n);
    }
    return abs(d);
}

map<ll, ll> fact;

void factorize(ll n){
    assert(n > 0);
    while (n > 1 && !primo(n)) {
        ll f;
        do {
            f = factor(n);
        } while (f == n);

        n /= f;
        factorize(f);

        for (auto &it : fact) {
            while (n % it.first == 0) {
                n /= it.first;
                it.second++;
            }
        }
    }
    if (n > 1) fact[n]++;
}
bool encaja(vl vn, ll mid){
	ll total = 0ll;
	repl(i,0,vn.size()){
		total += (mid/vn[i]);
		if(total >= mid){
			return false;
		}
	}
	return true;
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
	papucasos(t){
		readl(n);
		readl(m);
		readl(k);
		vl vn(n);
		vl vm(m);
		map <ll,ll> mapa_a;
		map <ll,ll> mapa_b;
		ll total = 0ll;
		repl(i,0,n){
			cin >> vn[i];
		}
		repl(i,0,m){
			cin >> vm[i];
			mapa_a[vm[i]]++;
		}
		if(m == 1){
			ll uwu = 0ll;
			repl(i,0,n){
				if(vn[i] == vm[0]){
					uwu++;
				}
			}
			papu(uwu);
		}
		else{
			ll cont = 0ll;
			repl(i,0,m){
				//papu(vn[i]);
				mapa_b[vn[i]]++;
				if(mapa_b[vn[i]] <= mapa_a[vn[i]]){
					cont++;
				}
				//cont += min(mapa_b[vn[i]], mapa_a[vn[i]]);
			}
			if(cont >= k){
				total++;
			}
			repl(i,m,n){
				//cont += min(mapa_b[vn[i]], mapa_a[vn[i]]);
				if(mapa_b[vn[i]] < mapa_a[vn[i]]){
					cont++;
				}
				//papu(vn[i-1]);
				//papu(vn[i-1]<<" "<<vn[abs(i-m)]);
				mapa_b[vn[i]]++;
				mapa_b[vn[i-m]]--;
				//cont -= min(mapa_b[vn[i-m]], mapa_a[vn[i-m]]);
				if(mapa_b[vn[i-m]] < mapa_a[vn[i-m]]){
					cont--;
				}
				if(cont >= k){
					total++;
				}
			}
			papu(total);
		}
		
	}
    return 0;
}
