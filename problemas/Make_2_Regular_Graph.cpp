/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 9;
unordered_set<int> G[N];
int n,m;
void solve(){
    cin >> n >> m;
    repl(i,0,m){
        int a,b; cin >> a >> b;
        G[a].insert(b);
        G[b].insert(a);
    }
    vector<int> perm(n);
    repl(i,0,n) perm[i] = i + 1;
    int ans = 1e9;
    do{
        int cur = 0;
        vector<unordered_set<int>> GG(n + 1);
        repl(i,0,n){
            int node = perm[i];
            int nxt = perm[(i + 1) % n];
            GG[node].insert(nxt);
            GG[nxt].insert(node);
        }
        repl(i,0,n){
            int node = perm[i];
            for(int v : GG[node]){
                if(!G[node].count(v)) cur++; 
            }
            for(int v : G[node]){
                if(!GG[node].count(v)) cur++;
            }
        }
        ans = min(ans,cur / 2);
        repl(k,2,n-3){
            cur = 0;
            repl(i,1,n+1) GG[i].clear();
            
            repl(i,0,k + 1){
                int node = perm[i];
                int nxt = perm[(i + 1) % (k + 1)];
                GG[node].insert(nxt);
                GG[nxt].insert(node);
            }
            repl(i,k + 1, n){
                int node = perm[i];
                int nxt = perm[(k + 1) + (i - (k + 1) + 1) % (n - (k + 1))];
                GG[node].insert(nxt);
                GG[nxt].insert(node);
            }
            repl(i,0, n){
                int node = perm[i];
                for(int v : GG[node]){
                    if(!G[node].count(v)) cur++; 
                }
                for(int v : G[node]){
                    if(!GG[node].count(v)) cur++;
                }
            }
            ans = min(ans,cur / 2);
        }

    }while(next_permutation(perm.begin(), perm.end()));
    cout << ans << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
