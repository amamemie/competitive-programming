#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
//potencia logaritmica con mod M
ll mulmod(ll a, ll b, ll mod) {
    ll res = 0;
    a %= mod;
    while(b) {
        if(b & 1) res = (res + a) % mod;
        a = (a + a) % mod;
        b >>= 1;
    }
    return res;
}
ll pote(ll a, ll b, ll M) {
    ll res = 1;
    a %= M;
    while(b) {
        if(b & 1) res = mulmod(res, a, M);
        a = mulmod(a, a, M);
        b >>= 1;
    }
    return res;
}


//Rabin MIller
bool primo(ll n) {
    if(n < 2) return false;
    if(n == 2 || n == 3) return true;
    if(n % 2 == 0) return false;

    ll D = n - 1, S = 0;
    while(D % 2 == 0) { D /= 2; S++; }

    mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
    static const ll STEPS = 16;

    for(ll i = 0; i < STEPS; i++) {
        ll A = 2 + rng() % (n - 3);
        ll x = pote(A, D, n);
        if(x == 1 || x == n - 1) continue;

        bool ok = false;
        for(ll r = 1; r < S; r++) {
            x = mulmod(x, x, n);
            if(x == n - 1) { ok = true; break; }
        }
        if(!ok) return false;
    }
    return true;
}

ll mcd(ll a,ll b) { return (a==0)?b:mcd(b%a,a);}
ll lcm(ll a, ll b) {return (a / mcd(a, b)) * b;}

//Rho de pollard
ll pollard_rho(ll n) {
    if(n % 2 == 0) return 2;
    mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
    ll c = rng() % (n - 1) + 1;
    auto f = [&](ll x){ return (mulmod(x, x, n) + c) % n; };

    ll x = 2, y = 2, d = 1;
    while(d == 1) {
        x = f(x);
        y = f(f(y));
        d = mcd(abs(x - y), n);
    }
    return d;
}


map<ll, ll> fact;

void factorize(ll n) {
    if(n == 1) return;
    if(primo(n)) { fact[n]++; return; }

    ll fx = n;
    while(fx == n) fx = pollard_rho(n);

    factorize(fx);
    factorize(n / fx);
}
void solve(){
	string uwu; cin >> uwu;
	ll n = 0ll;
	ll d = 10ll;
	ll mini = min(d,(long long)uwu.size());
	ll sz = (ll)uwu.size();
	repl(i,0,mini){
		n += uwu[i] - '0';
		n*=10;
	}
	n/=10;
	factorize(n);
	ll ans = fact.size();
	ll u = 1ll;
	if(sz > 10ll){
		fact[2]+=sz-10ll;
		fact[5]+=sz-10ll;
	}
	cout << fact.size() <<"\n";
	for(auto x : fact){
		cout <<  x.f << " " << x.s<< "\n";
	}

}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
   // cin >> t;
    while(t--)
    {	
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/