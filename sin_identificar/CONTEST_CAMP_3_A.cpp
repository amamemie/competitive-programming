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


int criba[N];
bool sw = false;
void fuck(){
	repl(i,0,N){
		criba[i] = 1;
	}		
}
void f(ll pos, ll num){
	for (int i = pos; i < N; i+=pos)
	{
		criba[i]++;
		if(criba[i] == num){
			papu(i);
			sw = true;
			break;
		}
	}	
}
void fn(ll pos){
	for (int i = pos; i < N; i+=pos)
	{
		criba[i] = 0;
	}	
}
/*ll power(ll k, ll x) {
	ll result = 1;
	ll base = k % mod;
	while (x > 0) {
	    if (x & 1) {
	        result = (result * base) % mod;
	    }
	    base = (base*base) % mod;
	    x >>= 1;
	}

	return result;
}*/
/*
const int N = 1e5;
	vector<int> G[N];
	int vis[N];

	void dfs(int node) {
	vis[node] = 1;
	for(int i = 0; i < G[node].size(); i++) {
		int v = G[node][i];
		if(!vis[v])
			dfs(v);
	}
}*/

/*ll n;
ll k;
ll v[N];
ll dp[N];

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
/*
vector<int> Graph[N];
int vis[N];
void bfs(int node) {
    queue<int> q;
    q.push(node);
    vis[node] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : Graph[u]) {
            if (vis[v] == -1) {
                q.push(v);
                vis[v] = vis[u] + 1;
            }
        }
    }
}
*/
/*ll potlog(ll a, ll b, const ll M) {
    ll res = 1;
    while (b) {
        if (b % 2) res = (__int128(res) * a) % M;
        a = (__int128(a) * a) % M;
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
    // n-1 = 2^S * D
    static const int STEPS = 16;
    repl(pasos,0,STEPS) {
        const ll A = 1 + rand() % (n - 1);
        ll M = potlog(A, D, n);
        if (M == 1 || M == (n - 1)) goto next;
        repl(k,0, S - 1) {
            M = (__int128(M) * M) % n;
            if (M == (n - 1)) goto next;
        }
        return false;
    next:;
    }
    return true;
}*/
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
		readl(a);
		readl(b);
		ll n1 = 0ll;
		ll n2 = 0ll;
		while(a){
			n1*=10;
			n1 = n1 + (a%10);
			a /=10;
		}
		//papu(n1);
		while(b){
			n2*=10;
			n2 = n2 + (b%10);
			b /=10;
		}
		//papu(n2);
		ll uwu = n1+n2;
		while(n1+n2){
			n1 = 
		}
		papu(n1+n2);

	}

    return 0;
}
