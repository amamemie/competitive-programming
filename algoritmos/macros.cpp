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



void topological_sort(){
	ans.clear();
	repl(i,1,n+1){
		if(vis[i] == 0){
			dfs(i);	
		}
	}
	reverse(all(ans));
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
	return min(#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
using namespace std;

const int N = 1e5+10;
int P[N], Rank[N];

void initSet(int n){
    repl(i,0,n){
        P[i] = i;
        Rank[i] = 0;
    }
}

int findSet(int i){
    return P[i] == i ? i : P[i] = findSet(P[i]);
}
bool isSameSet(int i, int j){
    return findSet(i) == findSet(j);
}
void unionSet(int i, int j){
    if(!isSameSet(i, j)){
        int x = findSet(i);
        int y = findSet(j);
        if(Rank[x] > Rank[y]){
            P[y] = x;
        }
        else{
            P[x] = y;
            if(Rank[x]== Rank[y]){
                Rank[y]++;
            }
        }
    }
}
void solve(){
    int n, m;
    cin >> n >> m;
    initSet(n);
    repl(i,0,m){
        int a, b;
        cin >> a >> b;
        unionSet(a, b);
    }
    stack<pair<int,int>>st;
    vector<pair<int,int>>ans;
    repl(i,0,n){
        int p = findSet(i);
        if(!st.empty() and st.top().first!=p){
            ans.pb({i, st.top().second});
            st.pop();
        }
        else{
            st.push({p, i});
        }
    }
    cout << ans.size() << "\n";
    for(auto x : ans){
        cout << x.first << ' ' << x.second << '\n';
    }
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}sparse[L][k], sparse[R-(1<<k)+1][k]);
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
