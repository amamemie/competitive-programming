#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
void init_code(){
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 1000 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
ll n,m; 
string mat[N];
ll vis[N][N];
ll dist[N][N];
pair<ll,ll> parent[N][N];
ll X[] = {0,1,0,-1};
ll Y[] = {1,0,-1,0};
queue<pair<ll,ll>> mons;
vector<pair<ll,ll>> bound;
bool ok(ll x, ll y){
    if(x >= n or x < 0 or y >= m or y < 0) return false;
    return true;
}
void flood_fill(){
    while(!mons.empty()){
        auto u = mons.front();
        mons.pop();
        for (int i = 0; i < 4; i++)
        {
            ll n_x = u.f - X[i];
            ll n_y = u.s - Y[i];
            if(ok(n_x,n_y)){
                if(dist[n_x][n_y] != LLONG_MAX or mat[n_x][n_y] == '#') continue;
                dist[n_x][n_y] = dist[u.f][u.s] + 1;
                mons.push({n_x,n_y});
                if(n_x == n-1 or n_y == m-1)bound.pb({n_x,n_y});
            }
        }
        
    }
}
void bfs(ll x, ll y){
    queue<pair<ll,ll>> q;
    q.push({x,y});
    vis[x][y] = 0ll;    
    parent[x][y] = {LLONG_MAX,LLONG_MAX};
    while(!q.empty()){
        auto u = q.front();
        q.pop();
        //cout << u.f << " " << u.s << "!!!\n";
        if(u.f == n-1 or u.s == m-1 or u.f == 0 or u.s == 0)bound.pb({u.f,u.s});
        for (int i = 0; i < 4; i++)
        {
            ll n_x = u.f - X[i];
            ll n_y = u.s - Y[i];
            if(ok(n_x,n_y)){
                if(vis[n_x][n_y] != LLONG_MAX or mat[n_x][n_y] == '#') continue;
                vis[n_x][n_y] = vis[u.f][u.s] + 1;
                parent[n_x][n_y] = {u.f,u.s};
                q.push({n_x,n_y});
                
            }
        }
        
    }
}
vector<pair<ll,ll>> ans;
void getPath(pair<ll,ll> ini){
    queue<pair<ll,ll>> q;
    q.push(parent[ini.f][ini.s]);
    // cout << parent[ini.f][ini.s].f << " " << parent[ini.f][ini.s].s << "\n";
    // return;
    while(!q.empty()){
        auto u = q.front();
        q.pop();
        ans.pb(u);
        if(u.f == LLONG_MAX) continue;
        if(parent[u.f][u.s].f != LLONG_MAX){
            q.push(parent[u.f][u.s]);
        }
    }
}
void solve(){
    cin >> n >> m;
    repl(i,0,n) cin >> mat[i];
    repl(i,0,n){
        repl(j,0,m) vis[i][j] = LLONG_MAX, dist[i][j] = LLONG_MAX;
    }
    // repl(i,0,n){
    //     cout << mat[i] <<"\n";
    // }
    ll x = 0ll;
    ll y = 0ll;
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == 'A'){
                x = i;
                y = j;
            }
            else if(mat[i][j] == 'M'){
                mons.push({i,j});
                dist[i][j] = 0ll;
            }
        }
    }
    if(x == 0 or y == 0 or x == n-1 or y == m-1){
        cout << "YES\n0\n";
        return;
    }
    //cout << x << " " << y << "\n";
    flood_fill();
    bfs(x,y);
    // repl(i,0,n){
    //     repl(j,0,m) (vis[i][j] == LLONG_MAX?cout << "X" : cout << vis[i][j]);
    //     cout << "\n";
    // }
    // cout << "\n";
    // repl(i,0,n){
    //     repl(j,0,m) (dist[i][j] == LONG_MAX?cout << "X" : cout << dist[i][j]);
    //     cout << "\n";
    // }
    // pares(bound);
    pair<ll,ll> ini = {LLONG_MAX,LLONG_MAX};
    for(auto w : bound){    
        if(dist[w.f][w.s] > vis[w.f][w.s] ){
           ini = w;
        }
    }
    //pares(bound);
    if(ini.f != LLONG_MAX){
        cout << "YES\n";
        getPath(ini);
        //cout << ini.f << " " << ini.s << "\n";
        reverse(ans.begin(),ans.end());
        cout << ans.size() << "\n";
        ans.pb(ini);
        //pares(ans);
        
        repl(i,0,ans.size()-1){
            if(ans[i].f == ans[i+1].f){
                if(ans[i].s > ans[i+1].s){
                    cout << "L";
                }
                else{
                    cout << "R";
                }
            }
            else{
                 if(ans[i].f < ans[i+1].f){
                    cout << "D";
                }
                else{
                    cout << "U";
                }
            }
        }
        cout << "\n";
    }
    else{
        cout << "NO\n";
    }

}
 
int main() { 
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/