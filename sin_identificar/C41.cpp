#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;

void solve(){
    ll n,k;
    cin>>n>>k;
    ll x=0ll;
    ll y=0ll;
    ll tot=0;
    bool sw=0;
    while((x*x)+(y*y)<=n*n){
        if(sw)x+=k;
        else y+=k;
        sw^=1;
        tot++;
    }
    // tot++;
    // dbg(x);
    // dbg(y);
    if(tot&1){
        cout<<"Utkarsh\n";
    }
    else{
        cout<<"Ashish\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}