/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
vector<int> G[30];
int go[30];
int ing[30];
struct DSU{
    vector<int> parent, sizes;
    DSU(int n){
        parent.resize(n + 1);
        sizes.assign(n + 1, 1);
        iota(parent.begin(),parent.end(), 0);
    }
    void join(int a, int b){
        int x = find(a);
        int y = find(b);
        if(x == y) return;
        if(sizes[x] < sizes[y]){
            sizes[x] += sizes[y];
            parent[y] = x;
        }
        else{
            sizes[y] += sizes[x];
            parent[x] = y;
        }
    }
    int find(int a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
};
void solve(){
    int n; cin >> n;
    repl(i,0,30) go[i] = -1, ing[i] = 0;
    string s,t; cin >> s >> t;
    set<int>st;
    repl(i,0,n){
        int si = s[i] - 'a';
        int ti = t[i] - 'a';
        if(go[si] != -1 and go[si] != ti){
            cout << "-1\n";
            return;
        }
        go[si] = ti;
        st.insert(ti);
    }
    bool perm = true;
    repl(i,0,26){
        if(go[i] == -1) perm = false;
    }
    if(st.size() != 26){
        perm = false;
    }
    if(perm and s != t){
        cout << "-1\n";
    }
    else{
        int ans = 0;
        DSU dsu(26);
        repl(i,0,26){
            if(go[i] != -1){
                if(go[i] != i){
                    ans++;
                }
                dsu.join(i, go[i]);
                ing[go[i]]++;
            }
        }
        set<int> grupito;
        repl(i,0,26){
            grupito.insert(dsu.find(i));
        }
        for(int uwu : grupito){
            bool ok = true;
            repl(i,0,26){
                if(uwu == dsu.find(i)){
                    if(ing[i] == 0) ok = false;
                }
            }
            if(ok and dsu.sizes[uwu] > 1){
                ans++;
            }
        }
        cout << ans << "\n";
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    //int ttc = tc;
    while(tc--)
        solve();
    return 0;
}