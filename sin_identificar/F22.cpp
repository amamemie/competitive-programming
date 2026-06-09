#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define dbg(x) cout << #x << " " << x << "\n";
using namespace std;
const int N = 1010;
string mat[N];
int vis[N][N];
int check[N][N];
int dx[] = {1,0,-1,0};
int dy[] = {0,1,0,-1};
int n, m, d; 
set<char> st = {'^','v','>','<'};
void llena(int x, int y){
    vis[x][y] = 1;
    int c = 1;
    if(mat[x][y] == '^'){
        int i = x - 1;
        while(i >= 0 and c <= d){
            if(st.count(mat[i][y]) or mat[i][y] == '#'){
                break;
            }   
            vis[i][y] = 1;
            i--;
            c++;
        }
    }
    if(mat[x][y] == 'v'){
        int i = x + 1;
        while(i < n and c <= d){
            if(st.count(mat[i][y]) or mat[i][y] == '#'){
                break;
            }   
            vis[i][y] = 1;
            i++;
            c++;
        }
    }
    if(mat[x][y] == '>'){
        int i = y + 1;
        while(i < m and c <= d){
            if(st.count(mat[x][i]) or mat[x][i] == '#'){
                break;
            }   
            vis[x][i] = 1;
            i++;
            c++;
        }
    }
    if(mat[x][y] == '<'){
        int i = y - 1;
        while(i >= 0 and c <= d){
            if(st.count(mat[x][i]) or mat[x][i] == '#'){
                break;
            }   
            vis[x][i] = 1;
            i--;
            c++;
        }
    }
}
bool ok(int x, int y){
    if(x >= n or x < 0 or y >= m or y < 0 or vis[x][y] == 1 or check[x][y] == 1){
        return false;   
    }
    return true;
}
void bfs(int x, int y){
    queue<pair<int,int>> p;
    p.push({x,y});
    check[x][y] = 1;
    while(!p.empty()){
        auto u = p.front();
        p.pop();
        repl(i,0,4){
            int a = u.first + dx[i];
            int b = u.second + dy[i];
            if(ok(a,b)){
                check[a][b] = 1;
                p.push({a,b});
            }
        }
    }
}
void solve(){
    cin >> n >> m >> d;
    repl(i,0,n){
        repl(j,0,m){
            vis[i][j] = 0;
            check[i][j] = 0;
        }
    }
    repl(i,0,n){
        cin >> mat[i];
    }
    int uwu,owo;
    int awa,ewe;
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '^' or mat[i][j] == 'v' or mat[i][j] == '<' or mat[i][j] == '>'){
                llena(i,j);
            }
            if(mat[i][j] == '#') vis[i][j] = 1;
            if(mat[i][j] == 'F') uwu = i, owo = j;
            if(mat[i][j] == 'H') awa = i, ewe = j;
        }
    }
    if(vis[uwu][owo] == 1 or vis[awa][ewe] == 1){
        cout << "NO\n";
        return;
    }
    bfs(uwu,owo);
    
    if(check[awa][ewe] == 1){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
    
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}