#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
#define ll long long
using namespace std;
struct DSU{
    int num;
    vector<int> parent, sizes, maxis;
    DSU(){};
    DSU(int n){
        num = n;
        parent.resize(n+1);
        sizes.resize(n+1);
        maxis.resize(n+1);
        repl(i,0,n){
            parent[i] = i;
            sizes[i] = 1;
            maxis[i] = i;
        }
    }
    int find(int a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
    void join(int a, int b){
        int x = find(a);
        int y = find(b);
        if(x == y) return;
        num--;
        if(sizes[x] < sizes[y]){
            maxis[y] = max(maxis[y], maxis[x]);
            parent[x] = y;
            sizes[y] += sizes[x];
        }
        else{
            maxis[x] = max(maxis[x], maxis[y]);
            parent[y] = x;
            sizes[x] += sizes[y];
        }
        
    }
};
vector<int> mxs;
const int N = 2e5 + 10;
const int LOG = 23;
int v[N];
int st[N][LOG];
int lg[N];
int n, m;
void build(){
    repl(i,0,n) st[i][0] = mxs[i];
    repl(i,1,LOG){
        repl(j,0,n - (1<<i) + 1){
            st[j][i] = max(st[j][i - 1], st[j + (1<<(i-1))][i - 1]);
        }
    }
    lg[1] = 0;
    repl(i,2,n+1) lg[i] = lg[i/2] + 1;
}
int query(int L, int R){
    int k = lg[R - L + 1];
    return max(st[L][k], st[R - (1<<k) + 1][k]);
}
void solve(){
    n,m; cin >> n >> m;
    mxs.resize(n+1);
    DSU dsu(n);
    repl(i,0,m){
        int a,b; cin >> a >> b;
        a--;b--;
        dsu.join(a,b);
    }
    repl(i,0,n){
        int p = dsu.find(i);
        mxs[i] = dsu.maxis[p];
        // cout << mxs[i] << " ";
    }
    // cout << "\n";
    // repl(i,0,n) cout << i << " ";
    // cout << "\n";
    // repl(i,0,n) cout << mxs[i] << " ";
    // cout << "\n";
    build();
    // int q = query(1, 3) + 1;
    // cout << q << "\n";
    int i = 0;
    set<int> st1;
    int ans = 0;
    while(i < n){
        int max_i = mxs[i];
        int bus = query(i,max_i);
        while(max_i != bus){
            max_i = bus;
            bus = query(i, bus);
        }
        // cout << max_i << "\n";
        repl(j,i,bus+1){
            st1.insert(mxs[j]);
            i++;
        }
        ans += st1.size() - 1;
        st1.clear();
        
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}
