#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

void solve(){
    ll n; cin >> n;
    vector<pair<ll,ll>> v(n);
    ll sum = 0ll;
    ll total = 0ll;
    repl(i,0,n){
        cin >> v[i].first;
        cin >> v[i].second;
        sum+=v[i].first;
        total+=v[i].second;
    }
    bool ok = false;
    ll p = 0ll;
    // cout << total << "\n";
    repl(i,0,n){
        if(total - (sum - v[i].first) <= v[i].second){
            ok = true;
            p = i;
        }
    }
    if(ok){
        cout << p+1 << "\n";
    }
    else{
        cout << "impossible\n";
    }
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}