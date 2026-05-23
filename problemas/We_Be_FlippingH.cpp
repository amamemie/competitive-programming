/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    int n; cin >> n;
    vector<ll> v(n+1), acu(n+1), pre(n+1),posis;
    repl(i,1,n+1){
        cin >> v[i];
        if(v[i] > 0) posis.pb(i);
    }
    
    acu[1] = abs(v[0]);
    pre[1] = v[0];
    repl(i,1,n+1) acu[i] = acu[i-1] + abs(v[i]);
    repl(i,1,n+1) pre[i] = pre[i-1] + v[i];
    // print(acu);
    // print(pre);
    if(pre[n] == acu[n] or pre[n] == acu[n]*-1){
        cout << "0\n\n";
        return;
    }
    ll maxi = pre[n];
    ll p = 0ll;
    repl(i,1,n+1){
        if(v[i] > 0){
            ll uwu = acu[i-1] - v[i];
            ll owo = pre[n] - pre[i];
            // cout << i << ":\n";
            // cout << uwu << "?\n";
            // cout << uwu + owo << "!\n";
            // cout << maxi << "\n";
            if(maxi < uwu + owo){
                p = i;
                maxi = uwu + owo;
            }
        }
    }
    if(p == 0){
        cout << "0\n\n";
        return;
    }
    vector<ll> ans;
    bool sw = true;
    for(int i = p-1; i >= 1; i--){
        if(sw){
            if(v[i] > 0){
                sw = !sw;
                ans.pb(i);
            }
        }
        else{
            if(v[i] < 0){
                sw = !sw;
                ans.pb(i);
            }
        }
    }
    ans.pb(p);
    cout << ans.size() << "\n";
    print(ans);
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
