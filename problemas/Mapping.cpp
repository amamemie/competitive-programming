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

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    int n, m; cin >> n >> m;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    set<int> s = {v.begin(),v.end()};
    if(s.size() == n){
        cout << "Yes\n";
    }
    else{
        cout << "No\n";
    }
    if(s.size() == m){
        cout << "Yes\n";
    }
    else{
        cout << "No\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}