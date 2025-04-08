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
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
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
ll suma = 1ll;
void dfs(ll node){
	vis[node] = 1ll;
	repl(i,0,G[node].size()	){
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
        if (b % 2) res = ((res) * a) % M; //aqui aumentar if (b % 2) res = (__int128(res) * a) % M;
        a = ((a) * a) % M; //aqui aumentar a = (__int128(a) * a) % M;
        b /= 2;
    }
    return res;
}
//rabin miller
bool primo(ll n) {
    if (n < 2) return false;
    if (n == 2) return true;
    ll D = n - 1, S = 0;
    while (D % 2 == 0) {
        D /= 2;
        S++;
    }
    // n-1 = 2^S * D
    static const ll STEPS = 16ll;
    repl(pasos,0,STEPS) {
        const ll A = 1 + rand() % (n - 1);
        ll M = pote(A, D, n);
        if (M == 1 || M == (n - 1)) goto next;
        repl(k,0, S - 1) {
            M = ((M) * M) % n; //aqui aumentar M = (__int128(M) * M) % n;
            if (M == (n - 1)) goto next;
        }
        return false;
    next:;
    }
    return true;
}
//criba 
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
//rho de pollad 
ll mcd(ll a,ll b) { return (a==0)?b:mcd(b%a,a);}

ll factor(ll n) {
    static ll A, B;
    A = 1 + rand() % (n - 1);
    B = 1 + rand() % (n - 1);
    #define f(x) (((x) * (x + B)) % n + A) //aqui aumentar #define f(x) ((__int128(x) * (x + B)) % n + A)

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
/*
//DP
ll f(ll c, ll pos){
	if(c == k + 1){
		//papu(c);
		return 1;
	}
	if(c > k + 1){
		return 0;
	}
	ll &ans = dp[pos];
	if(ans == -1){
		ans = 0;
		//papu(v[pos]<<"pos");
		repl(i,pos+1,n){
			if(v[i] > v[pos]){
				//papu(v[i]);
				c++;
				ans = ans + f(c, i);
			}
		}
	}
	return ans;
}*/
ll fak(ll pepe, ll etesech, ll tamanio, ll poshi) {
    if (tamanio == 2) {
        if (pepe == 1 && etesech == 1){
        	return poshi;
        } 
        if (pepe == 2 && etesech == 2){
        	return poshi + 1;
        }
        if (pepe == 2 && etesech == 1){
        	return poshi + 2;
        }
        if (pepe == 1 && etesech == 2){
        	return poshi + 3;
        }
    }

    ll mitad = tamanio >> 1;
    ll area = (tamanio * tamanio) >> 2;

    if (pepe <= mitad && etesech <= mitad){
        return fak(pepe, etesech, mitad, poshi);
    }
    if (pepe > mitad && etesech > mitad) {

        return fak(pepe - mitad, etesech - mitad, mitad, poshi + area);
    }
    if (pepe > mitad && etesech <= mitad) {

        return fak(pepe - mitad, etesech, mitad, poshi + 2 * area);
    }

    return fak(pepe, etesech - mitad, mitad, poshi + 3 * area);
}
pair<ll, ll> FUCK(ll d, ll tamanio, ll poshi, ll uwu, ll owo) {
    if (tamanio == 2) {
        if (d == poshi) return {uwu, owo};
        if (d == poshi + 1) return {uwu + 1, owo + 1};
        if (d == poshi + 2) return {uwu + 1, owo};
        if (d == poshi + 3) return {uwu, owo + 1};
    }

    ll mitad = tamanio / 2;
    ll area = (tamanio * tamanio) / 4;

    if (d < poshi + area)
        return FUCK(d, mitad, poshi, uwu, owo);
    if (d < poshi + 2 * area)
        return FUCK(d, mitad, poshi + area, uwu + mitad, owo + mitad);
    if (d < poshi + 3 * area)
        return FUCK(d, mitad, poshi + 2 * area, uwu + mitad, owo);
    return FUCK(d, mitad, poshi + 3 * area, uwu, owo + mitad);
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
	papucasos(t) {
        readl(n); readl(q);
        ll tamanio = (1 << n);

        while (q--) {
            reads(op);
            if (op == "->") {
                readl(x); readl(y);
                papu(fak(x, y, tamanio, 1));
            } else {
                readl(d);
                auto pos = FUCK(d, tamanio, 1, 1, 1);
                papu(pos.F << " " << pos.S);
            }
        }
    }
    return 0;
}
