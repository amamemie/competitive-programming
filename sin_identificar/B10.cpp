#include <bits/stdc++.h>
#define ll long long 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    int n; cin >> n;
    if(n&1){
        repl(i,0,n) cout << 2880 << " ";
        cout << "\n";
    }
    else{
        cout <<"1 3 ";
        repl(i,0,n-2) cout << "2 ";
        cout << "\n";
    }
}

int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}