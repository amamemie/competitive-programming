#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<" : "<<x<<'\n'
#define ll long long
using namespace std;
const int N = 110;
vector<int> G[N];
int vis[N];
void solve(){
    int n; cin >> n;
    repl(i,0,n+1){
        G[i].resize(2);
        // cout << G[i][0] << " " << G[i][1] << "\n";
        vis[i] = 0;
    }
    int ini = 0;
    repl(i,1,n+1){
        int l,r; cin >> l >> r;
        G[l][0] = i;
        G[i][0] = r;
        G[i][1] = l;
        G[r][1] = i;
        if(l == 0) ini = i;
    }
    // repl(i,1,n+1){
    //     cout << G[i][1] << " " << G[i][0] << "\n";
    // }
    // cout << "\n";
    int c = 0;
    queue<int> q;
    // cout << ini << "\n";
    q.push(ini);
    while(q.front() != 0){
        int u = q.front();
        q.pop();
        vis[u] = 1;
        if(G[u][0] == 0){
            
            int w = 0;
            repl(j,1,n+1){
                if(G[j][1] == 0 and vis[j] == 0){
                    w = j;
                    break;
                }
            }
            G[u][0] = w;
            G[w][1] = u;
        }
        q.push(G[u][0]);
    }
    repl(i,1,n+1){
        cout << G[i][1] << " " << G[i][0] << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}