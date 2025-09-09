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
const int N = 1e5;
const int oo = 1e9 + 7;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
static inline int ilog2(unsigned int x){
    return 31 - __builtin_clz(x);
}

struct info {
    ll h,e;
    void init(){
        h=e=0;
    }
};

struct SegmentTree {
    int n, h; 
    vector<info> st;

    info merge(info a, info b, int /*level*/) {
        if(a.h>b.h){
            
        }
    }

    void init(const vector<info> &v) {
        int szv = (int)v.size();
        n = 1;
        while (n < szv) n <<= 1; // potencia de 2
        h = ilog2(n);
        info x; x.init();
        st.assign(2 * n, x);
        for (int i = 0; i < szv; i++) st[n + i] = v[i];
        for (int i = szv; i < n; i++) st[n + i] = x;
        for (int i = n - 1; i > 0; i--) {
            int level = h - ilog2((unsigned)i);
            st[i] = merge(st[i << 1], st[i << 1 | 1], level);
        }
    }

    void update(int idx, const info &value) {
        int p = n + idx;
        st[p] = value;
        for (p >>= 1; p > 0; p >>= 1) {
            int level = h - ilog2((unsigned)p);
            st[p] = merge(st[p << 1], st[p << 1 | 1], level);
        }
    }

    info query(int l, int r) {
        info resl, resr; resl.init(); resr.init();
        l += n; r += n + 1;
        for (int levelL, levelR; l < r; l >>= 1, r >>= 1) {
            if (l & 1) {
                levelL = h - ilog2((unsigned)l);
                resl = merge(resl, st[l++], levelL);
            }
            if (r & 1) {
                levelR = h - ilog2((unsigned)(r-1));
                resr = merge(st[--r], resr, levelR);
            }
        }
        int finalLevel = h;
        return merge(resl, resr, finalLevel);
    }

    info total() { return st[1]; }
    void printTree() {
    cout << "==== Segment Tree ====\n";
    int levelSize = 1;
    int idx = 1;
    while (idx < 2*n) {
        for (int i = 0; i < levelSize && idx < 2*n; i++, idx++) {
            cout << "[" << idx 
                 << "] (" << st[idx].name << "," << st[idx].lev << ")  ";
        }
        cout << "\n";
        levelSize <<= 1;
    }
    cout << "======================\n";
}
};
void solve(){
    readl(n);
    vl d(n),e(n);
    repl(i,0,n)cin>>d[i];
    repl(i,0,n)cin>>e[i];
    vl ans;
    repl(i,0,n-1){
        if(d[i]>d[i+1]){
            ans.pb(i+1);
        }
    }
    ans.pb(n);
    papu(ans.size());
    print(ans);
}

int main() {
   init_code();
   fast_io;
  	//papucasos(t)
   {
      solve();
   }

    return 0;
}