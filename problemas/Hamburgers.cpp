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
	repl(i,0,N){
		sieve[i] = 1ll;
	}
	sieve[0] = sieve[1] = 0ll;
	repl(i,2,N){
		if(sieve[i]){
			for (int j = i*i; j < N; j+=i)
			{
				sieve[j] = 0ll;
			}
		}
	} 
}

ll mcd(ll a,ll b) { return (a==0)?b:mcd(b%a,a);}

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
bool fuck(ll mid, vl vn, vl vpr, vl req, ll R){
	ll total = 0ll;
	repl(i,0,vn.size()){
		ll cont = 0ll;
		if(req[i] > 0){
			if(mid*req[i] > vn[i]){
				cont += (mid*req[i]) - vn[i];
				total+= vpr[i]*cont;
			}
		}
		if(total > R){
			return false;
		}
	}
	if(total <= R){
		return true;
	}
	else{
		return false;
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
	reads(uwu);
	vl vn(3);
	repl(i,0,3){
		cin >> vn[i];
	}
	vl vpr(3);
	repl(i,0,3){
		cin >> vpr[i];
	}
	readl(R);
	ll b = 0ll;
	ll s = 0ll;
	ll c = 0ll;
	vl req(3);
	repl(i,0,uwu.size()){
		if(uwu[i] == 'B'){
			req[0]++;
		}
		else if(uwu[i] == 'S'){
			req[1]++;
		}
		else if(uwu[i] == 'C'){
			req[2]++;
		}
	}
	ll l = 0ll;
	ll r = R+200ll;
	while(r-l > 1){
		ll mid = (l+r)>>1ll;
		if(fuck(mid,vn,vpr,req,R)){
			l = mid;
		}
		else{
			r = mid;
		}
	}
	papu(l);
    return 0;
}
