#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n;
    cin>>n;
    multiset<ll> ms;
    for(int i =0 ; i < n ; i ++){
        ll a;
        cin>>a;
        ms.insert(a);
    }
    for(int i = 0 ; i < n-1 ; i++){
        auto it=ms.begin();
        auto itt=prev(ms.end());
        ll val=(*it+*itt)/2;
        ms.erase(itt);
        ms.erase(it);
        ms.insert(val);
    }
    auto it=ms.begin();
    cout<<(*it);
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}