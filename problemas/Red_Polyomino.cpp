/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
ll n,k;
int dx[4] = {0,1,0,-1};
int dy[4] = {1,0,-1,0};
bool ok(int i, int j){
    if(i >= n or i < 0 or j >= n or j < 0) return false;
    return true;
}
ll ans = 0ll;
vector<string> mat;
set<vector<string>> st;
void fuck(int kk){
    if(st.find(mat) != st.end()) return;
    st.insert(mat);
    if(kk == k){
        ans++;
        return;
    }
    vector<pair<int,int>> next;
    repl(i,0,n){
        repl(j,0,n){
            if(mat[i][j] == '.'){
                bool sw = false;
                repl(ki,0,4){
                    int x = dx[ki] + i;
                    int y = dy[ki] + j;
                    if(ok(x,y) and mat[x][y] == 'R') sw = true;
                }
                if(sw){
                    next.push_back({i,j});
                }
            }
            
        }
    }
    for(auto uwu : next){
        mat[uwu.first][uwu.second] = 'R';
        fuck(kk+1);
        mat[uwu.first][uwu.second] = '.';

    }
    
}
void solve(){
    cin >> n >> k;
    mat.resize(n);
    repl(i,0,n) cin >> mat[i];
    repl(i,0,n){
        repl(j,0,n){
            if(mat[i][j] == '.'){
                mat[i][j] = 'R';
                fuck(1);
                mat[i][j]= '.';
            }
        }
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}