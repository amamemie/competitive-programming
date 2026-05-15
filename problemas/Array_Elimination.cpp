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
    vector<int> v(n);
    for(int &x : v) cin >> x;
    sort(v.begin(),v.end());
    // print(v);
    vector<int> pre(32);
    repl(i,0,n){
        repl(j,0,32){
            if(v[i]&(1<<j)){
                pre[j]++;
            }
        }
    }
    // print(pre);
    repl(k,1,n+1){
        bool ok = true;
        repl(i,0,32){
            if(pre[i]%k != 0) ok = false;
        }
        if(ok){
            cout << k << " ";
        }
    }
    cout << "\n";
}
int main() { 
    fast_io;
    int t = 1;
    cin >> t;   
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}