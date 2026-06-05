#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x << x << endl;
#define pb push_back
#define ll long long
using namespace std;

const ll MOD=1e9;

ll fact[27];

void prev(){
    fact[0]=1;
    for(int i = 1 ; i <= 26 ; i++){
        fact[i]=(fact[i-1]*i)%MOD;
    }
}

void solve(){
    int n;
    cin>>n;
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}