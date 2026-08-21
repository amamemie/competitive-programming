#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
const int N = 5010;
int vis[N][N];
bool dfs(int node, int step){
    // if(node <= step){
    //     if(step&1){
    //         return true;
    //     }
    //     else{
    //         return false;
    //     }
    // }
    if(node - 1 <= step + 1){
        if(step&1){
            return false;
        }
        else{
            return true;
        }
    }
    bool ans = false;
    repl(i,1,step + 1){
        int x = node - i;
        int y = step + 1;
        if(vis[x][y] == 1)continue;
        vis[x][y] = 1;
        if(x <= y) continue;
        ans |= dfs(x,y);
    }
    return ans;
}
void solve(){
    repl(i,0,N) repl(j,0,N) vis[i][j] = 0;
    int n; cin >> n;
    if(dfs(n,1)){
        cout << "Jane\n";
    }
    else{
        cout << "John\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)solve();
    return 0;
}