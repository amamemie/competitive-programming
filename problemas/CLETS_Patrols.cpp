#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<'\n'
#define dbg2(x, y) cout << #x <<" "<<#y <<" "<<x <<" " <<y <<endl

const int N=200+10;
const int M=1e4+10;
double mat[N][N];
double dp[N][M];
void solve(){
    ll n,m; cin >> n >> m;
    repl(i,0,n){
        repl(j,0,n){
            cin >> mat[i][j];
            // cout << mat[i][j] << " ";
        }
        // cout << endl;
    }
    repl(i,0,n) dp[i][0] = mat[0][i];
    // repl(i,0,n){   
    //     repl(j,0,m){
    //         cout << dp[i][j] << " ";
    //     }
    //    cout << "\n";
    // }
    repl(i,1,m){
        repl(j,0,n){
            repl(k,0,n){
                double ope = dp[k][i-1] * mat[k][j];
                // dbg2(k, i-1);
                // dbg2(i, j);
                dp[j][i] += ope;
                // cout << dp[k][i-1] << " " << mat[k][j] << "!\n";
            }
            // cout << dp[i][j] << "???\n";
        }
    }
    // repl(i,0,m){   
    //     repl(j,0,n){
    //         cout << dp[i][j] << " ";
    //     }
    //    cout << "\n";
    // }
    // cout << "----\n";
    // cout << fixed << setprecision(y) << x << "\n"
    repl(i,0,n){
        cout << fixed << setprecision(4)<< dp[i][m-1] << "\n";
    }

}
int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return  0;
}