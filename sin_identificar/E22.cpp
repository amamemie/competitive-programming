#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x:v){cout << x <<" ";}cout <<endl;
using namespace std;
const int N = 1010;
int mat[N][N];
void solve(){
    int n; cin >> n;
    repl(i,0,n){
        repl(j,0,n){
            cin >> mat[i][j];
        }
    }
    vector<vector<int>> izq(n),der(n);
    repl(i,0,n) izq[i].resize(n);
    repl(i,0,n) der[i].resize(n);
    repl(i,0,n){
        int mini = INT_MAX;
        repl(j,0,n){
            mini = min(mini,mat[i][j]);
            izq[i][j] = mini;
        }
    }
    repl(i,0,n){
        int mini = INT_MAX;
        repl(j,0,n){
            int k = n-j-1;
            mini = min(mini,mat[i][k]);
            der[i][j] = mini;
        }
    }
    // print(der[0]);
    // print(izq[1]);
    int ans = INT_MAX;
    repl(i,0,n){
        int cur = mat[i][i];
        priority_queue<int> pq;
        if(n-i-1-1 >= 0) pq.push(-der[i][n-i-1-1]);
        // cout << der[i][n-i-1-1] << "\n";
        repl(j,i+1,n){
            pq.push(-der[j][n-j-1]);
        }
        while(pq.size() > 1){
            // cout << -pq.top() << "<\n";
            cur -= pq.top();
            pq.pop();
        }
        // cout << cur << "-----\n";
        if(pq.size() > 0) pq.pop();
        // cout << pq.size() << "?\n";
        if(i-1 >= 0) pq.push(-izq[i][i-1]);
        // cout << -pq.top() << "@@\n";
        for(int j = i - 1; j >= 0; j--){
            // cout << izq[j][j] << "@\n";
            pq.push(-izq[j][j]);
        }
        while(pq.size() > 1){
            // cout << -pq.top() << "<\n";
            cur -= pq.top();
            pq.pop();
        }
        // cout << cur << "=====\n";
        ans = min(ans,cur);
    }
    cout << ans << "\n";
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}