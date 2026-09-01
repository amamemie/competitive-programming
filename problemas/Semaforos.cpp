/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct DSU
{
    vector<int> parent, sizes;
    DSU(vector<int> &b){
        int n = b.size();
        parent.resize(n + 1);
        sizes.resize(n + 1);
        repl(i,1,n+1){
            parent[i] = i;
            sizes[i] = b[i];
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
        if(sizes[x] > sizes[y]){
            parent[y] = x;
            sizes[x] += sizes[y];
        }
        else{
            parent[x] = y;
            sizes[y] += sizes[x];
        }
    }
};

void solve(int tc){
    int n, q; cin >> n >> q;
    vector<int> v(n+1);
    repl(i,1,n+1) cin >> v[i];
    vector<int> dif(n + 2);
    dif[1] = v[1];
    dif[n + 1] = v[n];
    repl(i,2,n+1){
        dif[i] = v[i] ^ v[i - 1];
    }
    DSU dsu(dif);
    repl(i,0,q){
        int a,b; cin >> a >> b;
        dsu.join(a, b + 1);
    }
    repl(i,1,n+1){
        if(dsu.find(i) == i){
            if(dsu.sizes[i] %2 != 0){
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";

}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}