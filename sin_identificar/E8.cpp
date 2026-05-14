#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
#define print(x) for(auto x : v){cout << x << " ";} cout << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define pb push_back
#define f first
#define s second
#define ii pair<ll,ll>
#define dbg2(x, y) cout << #x << " " << #y <<" " << x <<" "<<y << "\n"
using namespace std;

int n, m;
vector<vector<ll>>v;
vector<vector<vector<ii>>>values;
ll dx[] = {0,0,1,-1};
ll dy[] = {1,-1,0,0};
bool ok(int i , int j){
    if(i < 0 or i>=n or j<0 or j>=m){
        return 0;
    }
    return 1;
}

void flood(){
    queue<pair<ii,ll>>q;
    q.push({{0, 0}, 0});
    while(!q.empty()){
        ll i = q.front().f.f;
        ll j = q.front().f.s;
        ll st = q.front().s;
        q.pop();
        ll c1 = values[i][j][st].f;
        ll c2 = values[i][j][st].s;
        // dbg2(i, j);
        // dbg2(c1, c2);
        repl(mov,0,4){
            ll xx = i+dx[mov];
            ll yy = j+dy[mov];    
            if(ok(xx, yy) and ((c1|v[xx][yy]) < values[xx][yy][mov].f)){
                ll cc1 = c1 | v[xx][yy];
                ll cc2 = c2 & v[xx][yy];
                ll val = values[xx][yy][mov].f;
                // dbg2(i, j);
                // cout << "va\n";
                // dbg2(xx, yy);
                // cout << "con\n";
                // dbg2(cc1, val);
                values[xx][yy][mov].f = cc1;
                values[xx][yy][mov].s = cc2;
                q.push({{xx, yy}, mov});
            }   
            else if(ok(xx, yy) and ((c1|v[xx][yy]) == values[xx][yy][mov].f) and ((c2&v[xx][yy])>values[xx][yy][mov].s)){
                values[xx][yy][mov].f = c1|v[xx][yy];
                values[xx][yy][mov].s = c2 & v[xx][yy];
                q.push({{xx, yy}, mov});
            } 
        }
    }
}

void solve(){
    cin >> n >> m;
    v.resize(n);
    values.resize(n);
    repl(i,0,n){
        v[i].resize(m);
        values[i].resize(m);
    }
    repl(i,0,n){
        repl(j,0,m){
            cin >> v[i][j];
            // cout << v[i][j];
            values[i][j].resize(4);
            repl(k,0,4){
                values[i][j][k].f = 1e18;
                values[i][j][k].s = -1;
            } 
        }
        // cout << endl;
    }
    repl(i,0,4){
        values[0][0][i].f = v[0][0];
        values[0][0][i].s = v[0][0];
    }
    flood();
    ll ans1 = 1e18;
    ll ans2 = -1;
    repl(i,0,4){
        if(values[n-1][m-1][i].f <= ans1){
            if(values[n-1][m-1][i].f == ans1){
                ans2 = max(ans2, values[n-1][m-1][i].s);
            }
            else{
                ans2 = values[n-1][m-1][i].s;
            }
            ans1 = values[n-1][m-1][i].f;
        }
    }
    cout << ans1 << " " << ans2 << "\n";

}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}