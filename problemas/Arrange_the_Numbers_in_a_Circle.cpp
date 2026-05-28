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
const ll mod = 998244353;
const int LOG = 30;

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = 0ll;
    ll can = 0ll;
    repl(i,0,n){
        if(v[i] > 1){
            ans += v[i];
        }
        else{
            can++;
        }
    }
    if(can == n-1){
        ll mini = ans / 2;
        if(can == 0 and ans == 2){
            cout << "0\n";
            return;
        }
        //cout << mini << "???\n";
        cout << ans + min(mini, can) << "\n";
        
    }
    else{
        // cout << ans << "X\n";
        repl(i,0,n){
            if(v[i] > 3){
                ll mini = v[i] / 2;
                mini--;
                ans += min(mini, can);
                can -= min(mini, can);
            }
        }
        cout << ans << "\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
