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
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    repl(i,2,n){
        if(v[i] != v[i-2]%v[i-1]){
            cout << "-1\n";
            return;
        }
    }
    cout << v[0] << " " << v[1] << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}