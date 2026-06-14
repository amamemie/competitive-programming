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

bool ok(ll num, vector<ll> v){
    if(num <= 0) return false;
    set<ll> st;
    st.insert(num);
    repl(i,0,v.size())st.insert(v[i]);
    return st.size() == v.size() + 1;

}
void solve(ll tc){
    int n; cin >> n;
    n *=2;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll uwu = 0ll;
    ll owo = 0ll;
    repl(i,0,n/2){
        uwu+=v[i];
    }
    uwu-=v[n/2 - 1];
    repl(i,n/2,n){
        owo+=v[i];
    }
    // dbg(uwu);
    // dbg(owo);
    ll x = abs(uwu-owo);
    // dbg(x);
    x+=v[n/2 - 1];
    // cout << x << " ";
    ll ini = 0ll;
    ll fin = n - 1;
    bool sw = true;
    ll y = v[n/2 - 1];
    v[n/2 - 1] = x;
    cout << y << " ";
    repl(i,0,n){
        if(sw) cout << v[ini] << " ", ini++;
        else cout << v[fin] << " ", fin--;
        sw = !sw;
    }
    cout << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}