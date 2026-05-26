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

vector<ll> v;
void solve(){
    int n; cin >> n;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    print(v);
    ll mini = v[0];
    ll ans = 0ll;
    repl(j,0,n){
        ll i = n-1-j;
        while(v[i] > mini and abs(v[i] - mini) != 1){
            if(v[i]&1){
                v[i]++;
            }
            else{
                v[i]/=2;
            }
            ans++;
        }
        mini = min(mini,v[i]);
    }
    map<ll,ll> mp;
    repl(i,0,n) mp[v[i]]++;
    sort(v.begin(),v.end());
    print(v);
    cout << ans << "\n";
    ll uwu = 0ll;
    ll owo = 0ll;
    if(v[0] == v[n-1]){
        cout << ans << "\n";
    }
    else{
        if(v[0]&1){
            if(v[0] == 1){
                cout << min(ans + mp[v[0]], ans + mp[2]) << "\n";
            }
            else{
                cout << ans + mp[v[0]] << "\n";
            }
        }
        else{
            ll a = mp[v[0]];
            ll b = mp[v[n-1]];
            while(v[0] != v[n-1]){
                if(v[0] > v[n-1]){
                    if(v[0]&1)v[0]++;
                    else v[0]/=2;
                    uwu++;
                }
                else{
                    if(v[n-1]&1)v[n-1]++;
                    else v[n-1]/=2;
                    owo++;
                }
                if(v[n-1] + 1 == v[0]){
                    owo++;
                    break;
                }
            }
            cout << ans + (uwu*a) + (owo*b) << "\n";
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}