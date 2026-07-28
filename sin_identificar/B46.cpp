#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x  << " " << y<<endl
using namespace std;

char chicken [] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z','0','1','2','3','4','5','6','7','8','9'};
int cur = 0;//puntero
int rice = 0;
int limite = 0;
int mod = 0;
int limit = 0;
int cont = 0;
const int N = 2e4+10;
int pos = 0;
vector<pair<int,int>>st;
vector<vector<char>> v;
vector<vector<int>> vis;//2 estados
int dx[] = {1, 0, -1, 0};
int dy[] =  {0, 1, 0, -1};
int n, m, k;

vector<vector<char>>ans;//2
bool ok(int i, int j){
    if(i < 0 or i >= n or j < 0 or j >=m){
        return 0;
    }
    return 1;
}

void dfs(int i, int j){
    vis[i][j] = 1;
    ans[i][j] = chicken[cur];
    // dbg2(i, j);
    if(v[i][j] == 'R'){
        pos++;
        cont++;
    }
    //abajo
    repl(mov,0,4){
        int xx = i + dx[mov];
        int yy = j + dy[mov];
        if(ok(xx, yy) and !vis[xx][yy] and (cont < limit)){
            dfs(xx, yy);
        }
    }
    
}

void dfs2(int i, int j, char pollo){
    ans[i][j] = pollo;
    vis[i][j] = 1;
    repl(mov,0,4){
        int xx = i + dx[mov];
        int yy = j + dy[mov];
        if(ok(xx, yy) and !vis[xx][yy]){
            dfs2(xx, yy, pollo);
        }
    }
}

void orden(int i, int j){
    vis[i][j] = 1;
    if(v[i][j] == 'R'){
        st.push_back({i, j});
    }
    repl(mov,0,4){
        int xx = i + dx[mov];
        int yy = j + dy[mov];
        if(ok(xx, yy) and !vis[xx][yy]){
            orden(xx, yy);
        }
    }
}



void solve(){
    cin >> n >> m >> k;
    v.resize(n);
    vis.resize(n);
    ans.resize(n);
    st.clear();
    repl(i,0,n){
        v[i].resize(m);
        vis[i].resize(m);
        ans[i].resize(m);
    }
    pos = 0;
    cur = 0;//puntero
    rice = 0;
    limite = 0;
    mod = 0;
    limit = 0;
    cont = 0;
    repl(i,0,n){
        repl(j,0,m){
            cin >> v[i][j];
            if(v[i][j] == 'R'){
                rice++;
            }
            vis[i][j] = 0;
            ans[i][j] = v[i][j];
        }
    }
    limite = rice / k;
    mod = rice % k;
    limit = limite;
    dbg(limite);
    dbg(mod);
    orden(0, 0);
    repl(i,0,n){
        repl(j,0,m){
            vis[i][j] = 0;
        }
    }
    while(pos < st.size()){
        cont = 0;
        if(mod > 0){
            limit = limite +1;
        }
        else{
            limit = limite;
        }
        pair<int,int>p = st[pos];
        int i = p.first;
        int j = p.second;
        dfs(i, j);
        mod--;
        cur++;
    }
    repl(i,0,n){
        repl(j,0,m){
            cout << ans[i][j];
        }
        cout << '\n';
    }
    repl(i,0,n){
        repl(j,0,m){
            if(v[i][j] != '.'){
                dfs2(i, j, ans[i][j]);
            }
        }
    }
    repl(i,0,n){
        repl(j,0,m){
            cout << ans[i][j];
        }
        cout << '\n';
    }


}
int main(){
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc; 
    repl(i,0,tc) solve();
    return 0;
}