/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int dx[4] = {0,1,-1,0};
int dy[4] = {1,0,0,-1};
int n,m;
ll k;
bool ok(int x, int y){
    if(x >= n or x < 0 or y >= m or y < 0) return false;
    return true;
}
void solve(int tc){
    cin >> n >> m >> k;
    vector<string> mat(n);
    vector<vector<int>> vis(n, vector<int>(m, -1));
    repl(i,0,n) cin >> mat[i];
    vector<bool> r(n, 0), c(m, 0);
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '#'){
                r[i] = 1;
                c[j] = 1;
            }
        }
    }
    // print(r);
    // print(c);
    queue<array<int,2>> q;
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '.' and !r[i] and !c[j]){
                q.push({i,j});
                vis[i][j] = 0;
            }
        }
    }
    while(q.size()){
        auto u = q.front();
        q.pop();
        repl(i,0,4){
            int x = dx[i] + u[0];
            int y = dy[i] + u[1];
            if(ok(x,y) and mat[x][y] == '.' and vis[x][y] == -1){
                q.push({x,y});
                vis[x][y] = vis[u[0]][u[1]] + 1;
            }
        }
    }
    int ans = 0;
    repl(i,0,n){
        repl(j,0,m){
            if(vis[i][j] <= k and vis[i][j] >= 0) ans++;
        }
    }
    // repl(i,0,n){
    //     print(mat[i]);
    // }
    // repl(i,0,n){
    //     print(vis[i]);
    // }
    cout << ans << "\n";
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