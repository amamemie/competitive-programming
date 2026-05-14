#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
#define print(x) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

ll lcm(ll a, ll b){
    return (a*b)/__gcd(a,b);
}

void solve(){
    ll n;
    cin>>n;
    ll mid=n/2;
    if(n&1){
        cout<<max(lcm(mid,mid+1),lcm(mid,mid-1))<<'\n';
    }
    else{
        if(mid-2<0) cout<<max(lcm(mid-1,mid+1),1ll)<<'\n';
        else cout<<max(lcm(mid-1,mid+1),lcm(mid-2,mid+2))<<'\n';
    }
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}