#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x << x << endl;
#define pb push_back
#define print(v) for( auto x : v){cout << x << " ";} cout << "\n"
#define ll long long
using namespace std;
void solve(){
    int n,m; cin >> n >> m;
    if(n == 1 and m == 1){
        cout << "1\n";
    }
    else if(n == 1){
        cout << 2 << "\n";
    }
    else if(m == 1){
        cout << 2 << "\n";
    }
    else if(n == m){
        cout << "8\n";
    }
    else{
        cout << "4\n";
    }

}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}