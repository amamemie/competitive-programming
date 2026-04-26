#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
using namespace std;

const int N = 1e6+10;
void fuck(ll k){
    if(k == 0) return;
    if(k == 1){
        cout << "2";
    }
    else if(k&1){
        cout << "(2*";
        fuck(k-1);
        cout << ")";
    }
    else{
        cout << "(";
        fuck(k/2);
        cout << ")^2";
    }
}

void solve(){
    ll k; cin >> k;
    //cout << k << "\n";
    fuck(k);
    cout << "\n";

}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}