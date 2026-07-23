#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
const int N = 510;
int n,m,k;
string mat[N];
int vis[N][N];
int px[4] = {1,0,0,-1};
int py[4] = {0,1,-1,0};
bool ok(int x, int y){
    if(x >= n or x < 0 or y >= m or y < 0 or vis[x][y] != -1 or mat[x][y] == '#'){
        return false;
    }
    return true;
}
void bfs(int i, int j){
    queue<pair<int,int>> q;
    q.push({i,j});
    vis[i][j] = 0;
    while(!q.empty()){
        auto u = q.front();
        // cout << u.first << " " << u.second << "\n";
        q.pop();
        repl(i,0,4){
            int x = u.first + px[i];
            int y = u.second + py[i];
            // cout << x << " " << y << "!\n";
            if(ok(x,y)){
                q.push({x,y});
                vis[x][y] = vis[u.first][u.second] + 1;
            }
        }
    }
}
void solve(){
    cin >> n >> m >> k;
    repl(i,0,n) cin >> mat[i];
    int ini = -1;
    int inj = -1;
    repl(i,0,n) repl(j,0,m) vis[i][j] = -1;
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '.' and ini == -1){
                ini = i;
                inj = j;
            }
        }
    }
    // cout << ini << " " << inj << "\n";
    bfs(ini, inj);
    priority_queue<pair<int,pair<int,int>>> pq;
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '.') pq.push({vis[i][j],{i,j}});
        }
        // cout << "\n";
    }
    // cout << pq.size() << "\n";
    repl(i,0,k){
        auto uwu = pq.top(); pq.pop();
        mat[uwu.second.first][uwu.second.second] = 'X';
    }
    repl(i,0,n){
        repl(j,0,m){
            cout << mat[i][j];
        }
        cout << "\n";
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