#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 2e5 + 10;
const ll mod = 998244353;
ll pote(ll a, ll b, const ll M) {
    ll res = 1;
    while (b) {
        if (b % 2) res = ((res) * a) % M;
        a = ((a) * a) % M;
        b /= 2;
    }
    return res;
}

//Rabin MIller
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
ll mcd(ll a, ll b) {
    a = abs(a);
    b = abs(b);
    while (a != 0) {
        ll r = b % a;
        b = a;
        a = r;
    }
    return b;
}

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
	ll a,b,k;
	cin>>a>>b>>k;
	ll aux = a;
	ll bux = b;
	ll uwu = 0ll;
	factorize(a);
	for(auto x : fact){
		uwu+=x.s;
	}
	//cout << uwu << "\n";
	fact.clear();
	factorize(b);
	for(auto x : fact){
		uwu+=x.s;
	}
	fact.clear();
	ll ini = 2;
	ll fin = uwu;
	a = aux;
	b = bux;
	if(k == 1){
		if(max(a,b)%min(a,b) == 0 and a != b){
			cout << "YES\n";
		}
		else{
			cout << "NO\n";
		}
	}
	else if(ini <= k and k <= fin){
		cout << "YES\n";
	}
	else{
		cout << "NO\n";
	}

}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/