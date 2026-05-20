
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define ll long long
using namespace std;

void solve(){
    ll x,y;
    cin>>x>>y;
    ll k=0ll;
    ll pot=1e9;
    int c=0;
    while(pot){
        while(k+x*pot<=y){
            k+=pot*x;
            c++;
            // cout<<c<<' '<<k<<'\n';
        }
        pot/=10;
    }
    cout<<c+y-k<<'\n';
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}