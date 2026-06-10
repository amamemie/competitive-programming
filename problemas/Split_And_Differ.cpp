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
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 20;

void solve(ll tc){
    int n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    bool ok = true;
    repl(i,1,n){
        if(v[i] == v[i-1]) ok = false;
    }
    if(ok){
        cout << v.size() << "\n";
        print(v);
    }
    else{
        vector<ll> ans, res;
        repl(i,0,n){
            if(ans.size() == 0) ans.pb(v[i]);
            else{
                if(v[i] == ans.back()){
                    // dbg(v[i]);
                    if(i+1 < n){
                        if(v[i] - v[i+1] > 1){
                            ll a = v[i+1] + 1;
                            ll b = v[i] - a;
                            if(a == b){
                                a--;
                                b++;
                            }
                            // dbg(a);
                            // dbg(b);
                            ans.pb(a);
                            ans.pb(b);
                        }
                        else{
                            ll a = 1;
                            ll b = v[i] - 1;
                            ans.pb(a);
                            ans.pb(b);
                        }
                    }
                    else{
                        ll a = v[i] - 1;
                        ll b = v[i] - a;
                        ans.pb(a);
                        ans.pb(b);
                    }
                }
                else{
                    ans.pb(v[i]);
                }
            }
        }
        reverse(v.begin(),v.end());
        repl(i,0,n){
            if(res.size() == 0) res.pb(v[i]);
            else{
                if(v[i] == res.back()){
                    // dbg(v[i]);
                    if(i+1 < n){
                        if(v[i] - v[i+1] > 1){
                            ll a = v[i+1] + 1;
                            ll b = v[i] - a;
                            if(a == b){
                                a--;
                                b++;
                            }
                            // dbg(a);
                            // dbg(b);
                            res.pb(a);
                            res.pb(b);
                        }
                        else{
                            ll a = 1;
                            ll b = v[i] - 1;
                            res.pb(a);
                            res.pb(b);
                        }
                    }
                    else{
                        ll a = v[i] - 1;
                        ll b = v[i] - a;
                        res.pb(a);
                        res.pb(b);
                    }
                }
                else{
                    res.pb(v[i]);
                }
            }
        }
        bool sw = true;
        // print(ans);
        bool ok = true;
        repl(i,1,ans.size()){
            if(ans[i] == ans[i-1] or ans[i-1] <= 0 or ans[i] <= 0) ok = false;
        }
        repl(i,1,res.size()){
            if(res[i] == res[i-1] or res[i-1] <= 0 or res[i] <= 0) sw = false;
        }
        if(ok){
            cout << ans.size() << "\n";
            print(ans);
        }
        else if(sw){
            reverse(res.begin(),res.end());
            cout << res.size() << "\n";
            print(res);
        }
        else{
            cout << "-1\n";
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}