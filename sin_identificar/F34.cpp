#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
using namespace std;

void solve(){
    ll type,n,m,p;
    cin>>type>>n>>m>>p;
    ll a = 1ll;
    repl(i,n-(2*m)+2,n-m+2){
        a = (a * i)%p;
    }
    cout << a << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}