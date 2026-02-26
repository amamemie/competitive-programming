#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).end(), (x).begin()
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
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
#define RAYA cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 500;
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
string tobit(ll x) {
    string a(64, '0'); 
    for (int i = 63; i >= 0; --i) {
        if (x & 1) a[i] = '1';
        x >>= 1;
    }
    return a;
}
string tobit(ll x){ 
    string a=""; 
    while(x!=0){ 
        if(x&1)a+='1'; 
        else a+='0'; 
        x=x>>1; 
    } 
    reverse(all(a));
    return a; 
}
//grafos
vl G[N];
ll vis[N];

//criba
ll sieve[N];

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
		q.pop();
		for(ll v : G[u]){
			if(vis[v] == -1){
				vis[v] = vis[u] + 1;
				q.push(v);
			}
		}
	}
}
void dfs(ll node){
	vis[node] = 1ll;
	repl(i,0,sz(G[node])){
		ll v = G[node][i];
		if(!vis[v]){
			dfs(v);
		}
		else{
			if(vis[v] == 1){
				sw = true;
			}
		}
	}
	vis[node] = 2;
	ans.pb(node);
}
void topological_sort(){
	ans.clear();
	repl(i,1,n+1){
		if(vis[i] == 0){
			dfs(i);	
		}
	}
	reverse(all(ans));
}

ll vis[N];
vp G[N];
ll parent[N];
ll dist[N];
ll n, m;
void dijkstra(ll node){
	dist[node] = 0;
	parent[node] = -1; // reconstruccion
	priority_queue<ii, vector<ii>, greater<ii>> pq;
	pq.push({dist[node],node});
	while(!pq.empty()){
		ll u = pq.top().S;//nodo padre
		pq.pop();
		repl(i,0,sz(G[u])){
			ll v = G[u][i].F; //nodo hijo
			ll c = G[u][i].S; //peso
			if(dist[v] > dist[u] + c){
				dist[v] = dist[u] + c;
				pq.push({dist[v],v});
				parent[v] = u;//reconstruccion
			}
		}
	}
}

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

//UNION FIND - KRUSKAL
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
//KRUSKAL
ll Kruskal_MST(vector<triplet> List, ll nodes) {
    sort(all(List));
    initSet(nodes);
    ll mst = 0ll, t = 1ll;
    for (ll i = 0; i < sz(List); i++) {
        ll a = List[i].second.first; //inicio
        ll b = List[i].second.second; //destino
        ll w = List[i].first; //peso
        if (!isSameSet(a, b)) {
            unionSet(a, b);
            mst += w;
            t++;
        }
        if (t == nodes) break;
    }
    return mst;
}
int main() {
    ll nodes, edges, t, lol, a, b, w;
    vector<triplet> List;
    List.clear();
    readl(nodes);
    repl(i,0,nodes){
        cin >> a >> b >> w;
        List.pb({w,{a,b}});
    }
     papu(Kruskal_MST(List, nodes));
  
    return 0;
}


//MERGE SORT
void merge_sort(ll v[], ll low, ll high){
	if(low == high) return;
	ll mid = (low+high)>>1ll;
	merge_sort(v,low, mid);
	merge_sort(v,mid+1ll, high);
	queue<ll> L, H;
	repl(i,low,mid+1){
		L.push(v[i]);
	}
	repl(i,mid+1, high+1){
		H.push(v[i]);
	}
	repl(i,low, high+1){
		if(L.size() == 0){
			v[i] = H.front();
			H.pop();
		}
		else if(H.size() == 0){
			v[i] = L.front();
			L.pop();
		}
		else{
			if(L.front() <= H.front()){
				v[i] = L.front();
				L.pop();
			}
			else{
				v[i] = H.front();
				H.pop();
			}
		}
	}
}
struct Hash {
	ll P=1777771,MOD[2],PI[2];
	vector<ll> h[2],pi[2];
	Hash(string& s){
		MOD[0]=999727999;MOD[1]=1070777777;
		PI[0]=325255434;PI[1]=10018302;
		repl(k,0,2)h[k].resize(s.size()+1),pi[k].resize(s.size()+1);
		repl(k,0,2){
			h[k][0]=0;pi[k][0]=1;
			ll p=1;
			repl(i,1,s.size()+1){
				h[k][i]=(h[k][i-1]+p*s[i-1])%MOD[k];
				pi[k][i]=(1LL*pi[k][i-1]*PI[k])%MOD[k];
				p=(p*P)%MOD[k];
			}
		}
	}
	ll get(int s, int e){
		ll h0=(h[0][e]-h[0][s]+MOD[0])%MOD[0];
		h0=(1LL*h0*pi[0][s])%MOD[0];
		ll h1=(h[1][e]-h[1][s]+MOD[1])%MOD[1];
		h1=(1LL*h1*pi[1][s])%MOD[1];
		return (h0<<32)|h1;
	}
};

//KMP 
void pre(string cad, ll P[]) { // P[i] = |borde| de cad[0, i]
    P[0] = 0;
    repl(i,1,sz(cad)){
        P[i] = P[i - 1];
        while (P[i] > 0 and cad[i] != cad[P[i]]) P[i] = P[P[i] - 1];
        if (cad[i] == cad[P[i]]) P[i]++;
    }
}

vector<ll> kmp(string texto, string patron) {
    ll P[sz(patron)];
    pre(patron, P);
    ll k = 0;
    vector<ll> M;
    repl(i,0,sz(text)) {
        while (k > 0 and patron[k] != texto[i]) k = P[k - 1];
        if (patron[k] == texto[i]) k++;
        if (k == sz(patron)) {
            M.pb(i - k + 1);
            k = P[k - 1];
        }
    }
    return M;
}

//Segment Tree

struct info
{
	string nom;
	ll num;
};
ll n, q;
info ST[4*N];
vl ST;

info ope(info u, info v){return u.num+v.num;}
void build(ll in, ll L, ll R){
	if(L == R){
		cin >> ST[in].num;
	}
	else{
		ll m = (L+R) >> 1ll;
		build((2*in),L,m);
		build((2*in)+1,m+1,R);
		ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
	}
}
void update(ll in, ll L, ll R, ll pos, ll val){
	if(L == R){
		ST[in].num = val;
		return;
	}
	else{
		ll m = (L+R)>>1ll;
		if(pos <= m){
			update((2*in),L,m,pos,val);
		}
		else{
			update((2*in)+1,m+1,R,pos,val);
		}
		ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
	}
}

info get(ll in, ll L, ll R, ll l, ll r){
	if(r < L || R < l) return {neutro}; //retornar el neutro
	if(l <= L && R <= r) return ST[in];
	ll m = (L+R)>>1ll;
	info left  = get((2*in),L,m,l,r);
	info right = get((2*in)+1,m+1,R,l,r);
	return ope(left,right);
}

ST.assign(4*n+5,0);
build(1,1,n);	
update(1,1,n,b,c);
get(1,1,n,b,c)

//Segment tree Lazy
ll n, q;
vl ST;
vl lazy;
ll ope(ll x, ll y){
	return x + y;
}
void build(ll in, ll L, ll R){
	if(L == R){
		cin >> ST[in];
	}
	else{
		ll m = (L+R) >> 1ll;
		build((2*in),L,m);
		build((2*in)+1,m+1,R);
		ST[in] = ope(ST[(2*in)], ST[(2*in)+1]);
	}
}
void update(ll in, ll L, ll R, ll l, ll r, ll val){
	if(r < L || R < l) return;

	if(lazy[in] != 0){
		ST[in] += lazy[in] * (R-L+1);
		if(L != R){
			lazy[2*in] += lazy[in];
			lazy[(2*in)+1] += lazy[in];
		}
		lazy[in] = 0;
	}

	if(l <= L && R <= r){
		ST[in] += val	* (R-L+1);
		if(L!=R){
			lazy[2*in] += val;
			lazy[(2*in)+1] +=val;
		}
		return;
	}
	ll m = (L+R)>>1ll;
	update(2*in,L,m,l,r,val);
	update((2*in)+1,m+1,R,l,r,val);
	ST[in] = ope(ST[2*in], ST[(2*in)+1]);
	return;
}
ll get(ll in, ll L, ll R, ll l, ll r){
	if(r < L || R < l) return 0; //retornar el neutro

	//LAZY
	if(lazy[in] != 0){
		ST[in] += lazy[in] * (R-L+1);
		if(L != R){
			lazy[2*in] += lazy[in];
			lazy[(2*in)+1] += lazy[in];
		}
		lazy[in] = 0;
	}
	//END LAZY

	if(l <= L && R <= r) return ST[in];
	ll m = (L+R)>>1ll;
	ll left  = get((2*in),L,m,l,r);
	ll right = get((2*in)+1,m+1,R,l,r);
	return ope(left,right);
}
ST.assign(4*n+5,0);
lazy.assign(4*n+5,0);
build(1,1,n);
update(1,1,n,b,c,d);
get(1,1,n,b,b)

//Sparse Table mini
ll n, q;
ll v[N+1];
ll sparse[N+1][LOG+1];
ll lg[N+1];

void sparse_Table(){
	repl(i,0,n) sparse[i][0] = v[i];
	repl(i,1,LOG+1){
		for (int j = 0; j + (1<<i) <= n; ++j)
		{
			sparse[j][i] = min(sparse[j][i-1], sparse[j+(1<<(i-1))][i-1]);
		}
	}
	lg[1] = 0;
	repl(i,2,n+1) lg[i] = lg[i/2]+1;
}
ll query(ll L, ll R){
	ll k = lg[R-L+1];
	return min(sparse[L][k], sparse[R-(1<<k)+1][k]);
}

//Fenwick Tree
ll BIT[N+10];
ll  n, q;
ll LSO(ll x){
	return (x&(-x));
}
void build(ll i, ll v){
	while(i <= n){
		BIT[i]+=v;
		i+=LSO(i);
	}
}
ll get(ll i){
	ll sum = 0ll;
	while(i > 0){
		sum+=BIT[i];
		i -=LSO(i);
	}
	return sum;
}
//build
repl(i,1,n+1){
	build(i,w[i]);
}
//
repl(i,0,q){
	readl(a);
	readl(b);
	readl(c);
	if(a == 1){
		//para actulizar se debe build (propagar) la diferencia 
		//del nuevo valor con el nuevo y actualizar el vector 
		ll uwu = c - w[b];
		w[b] = c;
		build(b,uwu);
	}
	else{
		ll owo = get(b-1);
		ll uwu = get(c);	
		papu(uwu-owo);
	}
}
//INTO 128
__int128 readInt128() {
    string s;
    cin >> s;

    __int128 res = 0;
    bool neg = false;
    int i = 0;

    if (s[0] == '-') {
        neg = true;
        i = 1;
    }

    for (; i < (int)s.size(); i++)
        res = res * 10 + (s[i] - '0');

    return neg ? -res : res;
}
void printInt128(__int128 x) {
    if (x == 0) {
        cout << 0 << "\n";
        return;
    }

    bool neg = false;
    if (x < 0) {
        neg = true;
        x = -x;
    }

    string s;
    while (x > 0) {
        s += char('0' + x % 10);
        x /= 10;
    }

    if (neg) s += '-';
    reverse(s.begin(), s.end());

    cout << s << "\n";
}
//formula distancia entre dos puntos
double dist(double x1, double y1, double x2, double y2){
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}
//LCA
struct info
{
	ll mini;
	ll node;
};

vl G[N];
vl H;

ll niveles[N], first[N], lg[N];

info st[N][LOG];

ll n;

void dfs(ll x, ll nivel){
	if(first[x] == -1){
		first[x] = sz(H);
	}
	niveles[x] = nivel;
	for(ll v : G[x]){
		H.pb(x);
		dfs(v,nivel+1);
	}	
	H.pb(x);
}

void build(){
	repl(i,0,sz(H)) st[i][0] = {niveles[H[i]], H[i]}; 

	repl(i,1,LOG){
		for (int j = 0; j + (1<<i) <= sz(H); ++j)
		{
			if(st[j][i-1].mini < st[j+(1<<(i-1))][i-1].mini){
				st[j][i] = {st[j][i-1].mini, st[j][i-1].node};
			}
			else{
				st[j][i] = {st[j+(1<<(i-1))][i-1].mini, st[j+(1<<(i-1))][i-1].node};
			}
		}
	}
	lg[1] = 0;
	repl(i,2,sz(H)+1) lg[i] = lg[i/2]+1;
}
ll query(ll L, ll R){
	ll l = first[L];
	ll r = first[R];
	if(l > r){
		swap(l,r);
	}

	ll k = lg[r-l+1];
	if(st[l][k].mini < st[r-(1<<k)+1][k].mini){
		return st[l][k].node;
	}
	else{
		return st[r-(1<<k)+1][k].node;
	}

}
//MAIN LCA
cin >> n;

H.clear();
repl(i,0,n+1) G[i].clear();

repl(i,1,n+1){
	readl(m);
	repl(j,0,m){
		readl(v);
		G[i].pb(v);
	}
}

clr(first,-1);
dfs(1,0);

build();
readl(q);
repl(i,0,q){
	readl(a);
	readl(b);
	papu(query(a,b));
}

const int N = 2e5 + 5;
const ll MOD = 1e9+7;

ll fact[N], invfact[N];

ll modexp(ll a, ll e){
    ll r = 1;
    while(e){
        if(e & 1) r = r * a % MOD;
        a = a * a % MOD;
        e >>= 1;
    }
    return r;
}

void init(){
    fact[0] = 1;
    for(int i=1;i<N;i++)
        fact[i] = fact[i-1] * i % MOD;

    invfact[N-1] = modexp(fact[N-1], MOD-2);

    for(int i=N-2;i>=0;i--)
        invfact[i] = invfact[i+1] * (i+1) % MOD;
}

ll nCk(int n, int k){
    if(k < 0 || k > n) return 0;
    return fact[n] * invfact[k] % MOD * invfact[n-k] % MOD;
}
