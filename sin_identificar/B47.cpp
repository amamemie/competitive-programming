#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
#define dbg(x) cout << #x << " " << x << endl
#define dbg2(x, y) cout << #x << " " << #y<< " " << x << " " << y<< endl
#define ll long long 
using namespace std;


ll sum(ll n){
    return (n*(n-1ll)*(n-2ll))/6ll;
}
void solve(){
    ll n;
    cin >> n;
    vector<ll>v(n);
    repl(i,0,n){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    ll i = 0;
    ll j = 0;
    ll ans = 0;
    ll last = 0;
    // dbg(ans);
    while(j < n){
        ll diff = v[j] - v[i];
        ll ran = j - i +1ll;
        // dbg2(i, j);
        if(diff <= 2){
            if(ran >= 3){
                ll ope = sum(ran);
                // dbg(ope);
                ll ran2 = max(last - i+1ll, 0ll);
                ll ope2 = sum(ran2);
                // dbg(ope2);
                ans += ope;
                ans -= ope2;
                last = j;
            }
            j++;
        }
        else{
            i++;
        }
        // dbg(ans);
    }
    cout << ans << '\n';
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}
