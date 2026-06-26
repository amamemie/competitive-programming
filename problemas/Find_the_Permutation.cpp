/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define readlin(x) string x; getline(cin, input)
#define ll long long 
using namespace std;
const int N = 1010;
vector<int> G[N];
int ing[N];
vector<int> path;
queue<int> q;
void topo(){
    while(!q.empty()){
        int x = q.front();
        q.pop();
        // cout << x << "\n";
        path.push_back(x);
        for(int y : G[x]){
            ing[y]--;
            if(ing[y] == 0) q.push(y);
        }
    }
}
void solve(){
    int n; cin >> n;
    repl(i,0,n+1) G[i].clear(), ing[i] = 0;
    path.clear();
    while(!q.empty()) q.pop();
    vector<string> v(n);
    repl(i,0,n) cin >> v[i];
    repl(i,0,n){
        repl(j,i+1,n){
            if(v[i][j] == '1'){
                G[i+1].push_back(j+1);
                ing[j+1]++; 
            }
            else{
                G[j+1].push_back(i+1);
                ing[i+1]++;
            }
        }   
    }
    // repl(i,1,n+1){
    //     cout << i << ": ";
    //     for(int x : G[i]) cout << x << " ";
    //     cout << "\n";
    // }
    repl(i,0,n){
        int j = n-i;
        if(ing[j] == 0){
            q.push(j);
        }
    }
    // while(!q.empty()) cout << q.front() << " ", q.pop();
    topo();
    repl(i,0,path.size()) cout << path[i] << " ";
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}