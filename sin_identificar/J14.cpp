#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace std;


void solve(){
   ll n,m; cin >>n >> m;
    if(m == 1){
        cout << n-1<<'\n';
    }
    else{
        cout << n * (m-1) << "\n";
    }
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}