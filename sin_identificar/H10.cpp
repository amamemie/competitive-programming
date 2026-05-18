#include <bits/stdc++.h>
#define ll long long 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
vector<ll> v,w;
int n;
ll maxi;
ll mini;
bool ok(ll mid){
    //cout << "!!!\n";
    sort(w.begin(),w.end());
    //print(w);
    repl(i,0,n){
        if(v[i] == w[i]) continue;
        ll uwu = abs(w[i] - mini);
        ll owo = abs(w[i] - maxi);
        if(uwu < mid and owo < mid) return false;
    }
    return true;
}
void solve(){
    cin >> n;
    v.resize(n);
    maxi = -1;
    mini = LLONG_MAX;
    repl(i,0,n){
        cin >> v[i];
        maxi = max(maxi,v[i]);
        mini = min(mini,v[i]);
    }
    w.resize(n);
    w = v;
    //print(v);
    ll L = -1ll; ll R = 1e10;
    while(R - L > 1){
        ll mid = (R+L)/2ll;
        //cout << mid << "\n";
        if(ok(mid)){
            L  = mid;
        }
        else{
            R = mid;
        }
    }
    if(L == 1e10-1) L = -1;
    cout << L << "\n";
}

int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}