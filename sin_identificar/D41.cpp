#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<" : "<<x<<'\n'
#define ll long long
using namespace std;

const int N =1e5+10;
void solve(){
    int n; cin >> n;
    vector<ll> w;
    vector<ll> v(n);
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    repl(i,0,n){
        ll last = 1ll;
        ll x;
        cin >> x;
        v[i] = x;
        for(int j = 2; j * j <= x; j++){
            while(x%j == 0){
                x/=j;
                last = j;
            }
        }
        if(x > 1){
            last = x;
        }
        v[i] /= last;
        w.push_back(last);
        // cout << v[i]<< " ";
        pq.push(v[i]);
    }
    // cout << "\n";
    sort(w.rbegin(),w.rend());
    // repl(i,0,w.size()) cout << w[i]<< " ";
    // cout << "\n";
    repl(i,0,w.size()){
        ll x = pq.top();
        pq.pop();
        x *= w[i];
        pq.push(x);
    }
    ll acu = 0ll;
    while(!pq.empty()){
        acu += pq.top();
        pq.pop();
    }
    cout << acu << "\n";
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}