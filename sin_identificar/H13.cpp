#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace std;

void solve(){
    ll a,b,c; cin >> a >> b >> c;
    vector<ll> v(5);
    repl(i,0,5) cin >> v[i];
    if(v[0] > a) {
        cout << "NO\n";
        return;
    }
    if(v[1] > b) {
        cout << "NO\n";
        return;
    }
    if(v[2] > c) {
        cout << "NO\n";
        return;
    }
    a-=v[0];
    b-=v[1];
    c-=v[2];
    //cout << a << " " << b << " " << c << "\n";
    if(a >= v[3]){
        a-=v[3];
        v[3] = 0;
    }
    else{
        v[3]-=a;
        a=0;
    }
    if(b >= v[4]){
        b-=v[4];
        v[4] = 0;
    }
    else{
        v[4] -= b;
        b = 0;
    }
    // cout << v[3] << " " << v[4] << "\n";
    // cout << c << "\n";
    if(v[3] + v[4] > c) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";


}

int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}