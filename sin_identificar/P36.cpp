#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
void solve(){
    ll n,s; cin >> n >> s;
    if(9*n < s){
        cout << "-1 -1\n";
        return;
    }
    if(n == 1 and s == 0){
        cout << "0 0\n";
        return;
    }
    if(n > 1 and s == 0){
        cout << "-1 -1\n";
        return;
    }
    
    vector<ll> v(n);
    repl(i,0,n){
        v[i] = min(9ll,s);
        
        s-=9;
        if(s < 0) s = 0;
    }
    // repl(i,0,n) cout << v[i]<< " ";
    // cout << "\n";
    vector<ll> w = v;
    reverse(w.begin(),w.end());
    // repl(i,0,n) cout << w[i]<< " ";
    // cout << "\n";
    if(w[0] > 0){
        repl(i,0,n) cout << w[i];
        cout << " ";
        repl(i,0,n) cout << v[i];
    }
    else{
        int j = -1;
        repl(i,0,n){
            if(w[i] > 0){
                j = i;
                break;
            }
        }
        w[j]--;
        w[0]++;
        repl(i,0,n) cout << w[i];
        cout << " ";
        repl(i,0,n) cout << v[i];
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}