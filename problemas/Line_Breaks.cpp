	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define rev(i,a,b) for(long long i = a; i >= b; i--)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
	#define F first	
	#define S second
	#define sz(x) (ll)x.size()
	#define raya cout<<"----------------------\n"
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	 
	const int MOD = 1000000000 + 7;
	const int N = 2e5;
	const int oo = 1e9 + 7;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("out.txt", "w", stdout);
	    #endif 
	}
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

	ll mcd(ll a,ll b) { return (a==0)?b:mcd(b%a,a);}
	ll lcm(ll a, ll b) {return (a / mcd(a, b)) * b;}
	//Rho de pollard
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

	void solve(){
		readl(n);
		readl(m);
		ll uwu = 0ll;
		ll ans = 0ll;
		bool sw = true;
		repl(i,0,n){
			reads(s);
			if(sz(s)+uwu <= m and sw){
				uwu+=sz(s);
				ans++;
			}
			else{
				sw = false;
			}
		}
		papu(ans);

	}

	int main() {
	   init_code();
	   fast_io;
	   papucasos(t)
	   {
	      solve();
	   }

	    return 0;
	}