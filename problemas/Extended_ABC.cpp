#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v ){cout << x << " ";} cout << endl
#define dbg(x) cout << #x << " " << x << "\n"
#define ll long long
using namespace std;
string mat[700];
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
int h,w;
bool ok(int x, int y){
    if(x < 0 or x >= h or y < 0 or y >= w) return false;
    return true;
}
void solve(){
    cin >> h >> w;
    repl(i,0,h) cin >> mat[i];
    // repl(i,0,h) cout << mat[i] << "\n";
    repl(i,0,h){
        repl(j,0,w){
            if(mat[i][j] == '.'){
                set<int> st;
                repl(k,0,4){
                    int x = dx[k] + i;
                    int y = dy[k] + j;
                    if(ok(x,y)){
                        st.insert(mat[x][y] - '0');
                    }
                }
                repl(val,1,6){
                    if(!st.count(val)){
                        // dbg(val);
                        mat[i][j] = ((char) (val + '0'));
                        // dbg(mat[i][j]);
                        break;
                    }
                }
            }
        }
    }
    // return;
    repl(i,0,h){
        cout << mat[i] << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}