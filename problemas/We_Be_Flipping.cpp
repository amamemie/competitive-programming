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
    vector<ll> v(n), ans;
    repl(i,0,n)cin >> v[i];
    bool sw = true;
    repl(i,0,n){
        ll j = n-i-1;
        if(sw){
            //busco posi
            if(v[j] > 0) ans.pb(j+1), sw = !sw;
        }
        else{
            //busco nega
            if(v[j] < 0) ans.pb(j+1), sw = !sw;
        }
    }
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
