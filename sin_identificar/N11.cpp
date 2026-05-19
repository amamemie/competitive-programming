#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define pb push_back
#define dbg(x) cout << #x << " " << x <<endl
using namespace  std;

void solve(){
    int n, m;
    cin >> n >> m;
    string s;
    cin >> s;
    set<ll> w, b;
    repl(i,0,m){
        ll x;
        cin >> x;
        b.insert(x);
    }
    if(!b.count(2)){
        w.insert(2);
    }
    for(auto x:b){
        if(!b.count(x+1)){
            w.insert(x+1);
        }
    }
    ll last = 1;
    repl(i,0,n){
        if(s[i]=='A'){
            last++;
            b.insert(last);
            if(!b.count(last+1)){
                w.insert(last+1);
            }
        }
        else{
            last = *w.upper_bound(last);
            b.insert(last);
            if(!b.count(last+1)){
                w.insert(last+1);
            }
            last = *w.upper_bound(last);
            if(!b.count(last+1)){
                w.insert(last+1);
            }
        }
        // dbg(last);
    }
    cout << b.size() << "\n";
    for(auto x:b){
        cout << x << " ";
    }
    cout << "\n";
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}