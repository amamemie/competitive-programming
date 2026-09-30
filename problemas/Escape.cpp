/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 2e5 + 10;
vector<int> G[N];
int distR[N][2];
int vis[N][2];
int n,m,d;
void solve(){
    cin >> n >> m >> d;
    repl(i,0,n+1){
        G[i].clear();
        distR[i][0] = 1e9;
        distR[i][1] = 1e9;
        vis[i][0] = 1e9;
        vis[i][1] = 1e9;
    }
    repl(i,0,m){
        int a,b; cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    int ro; cin >> ro;
    queue<array<int,2>> q;
    repl(i,0,ro){
        int x; cin >> x;
        q.push({x,0});
        distR[x][0] = 0;
    }
    while(q.size()){
        auto x = q.front();
        q.pop();
        int u = x[0];
        int step = x[1];
        for(int v : G[u]){
            int paridad = step & 1;
            if(step < d and distR[v][!paridad] > step + 1){
                q.push({v, step + 1});
                distR[v][!paridad] = step + 1;
            }
        }
    }
    while(q.size())q.pop();
    q.push({1,0});
    vis[1][0] = 0;
    while(q.size()){
        auto x = q.front();
        q.pop();
        int u = x[0];
        int step = x[1];
        for(int v : G[u]){
            int paridad = step & 1;
            if(vis[v][!paridad] > step + 1 and distR[v][!paridad] > step + 1){
                q.push({v,step + 1});
                vis[v][!paridad] = step + 1;
            }
        }
    }
    if(vis[n][0] == 1e9 and vis[n][1] == 1e9){
        cout << "-1\n";
    }
    else{
        while(q.size())q.pop();
        int mini0 = 1e9;
        int mini1 = 1e9;
        if(vis[n][0] != 1e9) mini0 = vis[n][0];
        if(vis[n][1] != 1e9) mini1 = vis[n][1];
        vector<int> ans;
        if(mini0 < mini1){
            q.push({n,mini0});
            while(q.size()){
                auto x = q.front();
                q.pop();
                int u = x[0];
                int step = x[1];
                ans.push_back(u);
                for(int v : G[u]){
                    int p = step & 1;
                    if(vis[v][!p] == vis[u][p] - 1){
                        q.push({v, step - 1});
                        break;
                    }
                }
            }
        } 
        else{
            q.push({n,mini1});
            while(q.size()){
                auto x = q.front();
                q.pop();
                int u = x[0];
                int step = x[1];
                ans.push_back(u);
                for(int v : G[u]){
                    int p = step & 1;
                    if(vis[v][!p] == vis[u][p] - 1){
                        q.push({v, step - 1});
                        break;
                    }
                }
            }
        }
        cout << ans.size() - 1 << "\n";
        reverse(ans.begin(), ans.end());

        print(ans);
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc =1 ;
    cin >> tc;  
    while(tc--) solve();
    return 0;
}