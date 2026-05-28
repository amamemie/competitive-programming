/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 15;
const ll mod = 998244353;
const int LOG = 30;
string mat[N];
int n,m;
bool ok(int i, int j, int x, int y){
    int uwu = i + x;
    int owo = j + y;
    if(uwu > n or owo > m) return false;
    return true;
}
void solve(){
    cin >> n >> m;
    repl(i,0,n){
        cin >> mat[i];
    }
    int ans = 0;
    repl(x,1,n+1){
        repl(y,1,m+1){
            // cout <<"======\n";
            // cout << x << " " << y << "!\n";
            repl(i,0,n){
                repl(j,0,m){
                    int uwu = 0;
                    if(ok(i,j,x,y)){
                        uwu = 1;
                        // cout << i << " " << j << "\n";
                        // repl(ii,i,i+x){
                        //     repl(jj,j,j+y){
                        //         cout << mat[ii][jj];
                        //     }
                        //     cout << "\n";
                        // }
                        // cout << "\n";
                        repl(ii,i,i+x){
                            repl(jj,j,j+y){
                                if(mat[ii][jj] != mat[i+i+x-ii-1][j+j+y-jj-1]) uwu = 0;
                            }
                        }
                    }
                    if(uwu){
                        // cout << "vvv\n";
                        // repl(ii,i,i+x){
                        //     repl(jj,j,j+y){
                        //         cout << mat[ii][jj];
                        //     }
                        //     cout << "\n";
                        // }
                        // cout << "^^^\n";
                        // cout << "\n";    
                        ans++;
                    }
                }
            }
            // cout << "++++++\n";
        }
    }
    cout << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
