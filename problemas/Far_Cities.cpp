/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
bool query(int u, int v, int d){
    cout << "? " << u << " " << v << " " << d << endl;
    cout.flush();
    bool val; cin >> val;
    return val;
}
void solve(){
    int n; cin >> n;
    vector<int> dist(n + 1 , 0);
    int last = 1;
    repl(i,1,n+1){
        if(i == 1) continue;
        while(query(1, i, last)){
            dist[i] = last;
            last++;
        }
    }
    int left = 1;
    int maxi = -1;
    repl(i,1,n + 1){
        if(dist[i] > maxi){
            maxi = dist[i]; 
            left = i;
        }
    }
    // dbg2(left, maxi);
    // return;
    dist.assign(n + 1, 0);
    last--;
    repl(i,1,n+1){
        if(i == left) continue;
        while(query(left, i, last)){
            dist[i] = last;
            last++;
        }
    }
    int right;
    maxi = -1;
    repl(i,1,n+1){
        if(dist[i] > maxi){
            maxi = dist[i];
            right = i;
        }
    }
    cout << "! " << left << " " << right << " " << maxi << endl;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}