#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define dbg2(i, j) cout << #i << " " <<#j<<" "<< i <<" "<<j<<endl
using namespace std;

void solve(){
    int n; cin >> n;
    vector<ll> v(n);
    priority_queue<ll> q;
    repl(i,0,n) cin >> v[i], q.push(-v[i]);
    ll ans = 0;
    while(q.size() > 1){
        ll a = q.top(); q.pop();
        ll b = q.top(); q.pop();
        ll c = a + b;
        ans += c;
        q.push(a+b);
    } 
    cout << abs(ans) << "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("huffman.in", "r", stdin);
    freopen("huffman.out", "w", stdout);
    int tc = 1;
    repl(i,0,tc) solve(); 
    return 0;
}