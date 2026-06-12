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
int n;
void solve(ll tc){
    cin >> n;
    multiset<ll> st1;
    vector<pair<ll,ll>> v(n);
    repl(i,0,n){
        ll a, b; cin >> a >> b;
        v[i] = {a,b};
        st1.insert(b);
    }   
    multiset<ll> st2;
    sort(v.begin(),v.end());
    ll uwu = LLONG_MAX;
    repl(i,0,n){
        ll x = v[i].f;
        ll y = v[i].s;
        st1.erase(st1.find(y));
        ll maxi = -1;
        if(st1.size() > 0){
            maxi = *st1.rbegin();
            uwu = min(uwu, abs(x - maxi));
        }
        auto mm = st2.lower_bound(x);
        if(mm != st2.end()){
            if(*mm > maxi) uwu = min(uwu, abs(x - (*mm)));
        }
        if(mm != st2.begin()){
            mm--;
            if(*mm > maxi) uwu = min(uwu, abs(x - (*mm)));
        }  
        st2.insert(y);
        // dbg(uwu);
    }
    cout << uwu << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}