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
const ll mod = 998244353;
const int LOG = 20;
void solve(int tc){
    int n; cin >> n;
    vector<int> v(n);
    map<int,int> mp;
    repl(i,0,n) cin >> v[i], mp[v[i]]++;
    vector<int> last(n,0);
    set<int> st;
    int cont = 0;
    repl(i,0,n){
        ll j = n-i-1;
        if(!st.count(v[j])){
            last[j] = 1;
            cont++;
            st.insert(v[j]);
        }
    }
    // print(last);
    set<int> used;
    ll ans = 0ll;
    repl(i,0,n){
        if(!used.count(v[i])){
            ans+=cont;
        }
        if(last[i] == 1) cont--;
        used.insert(v[i]);
        // cout << i<< ": "; dbg(ans);
    }
    cout << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}