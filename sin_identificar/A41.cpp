#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;

void solve(){
    ll n, a, b;
    cin >> n >> a >> b;
    ll mid = n/2;
    if(n%2!=0){
        mid++;
    }
    // dbg(mid);
    ll sum = a+b;
    // dbg(sum);
    ll block = mid/a;
    // dbg(block);
    ll mod = mid%a;
    // dbg(mod);
    ll ans = (block*sum)+mod;
    if(a >= mid){
        cout << n << '\n';
        return;
    }
    if(mid%a==0){
        ans-=b;
    }
    cout << max(ans, n) << '\n';
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}