#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
	ll n; cin >> n;
    vl v(n);
    map<ll,ll> mp;
    repl(i,0,n){
        cin >> v[i];
        mp[v[i]]++;
    }
    ll cont = 0ll;
    ll vulva = 0ll;
    ll owo = 0ll;
    for(auto &x : mp){
        if(x.s >= 2){
            cont++;
        }
        vulva += (x.s/2)*x.f;
        owo += x.s/2;
        x.s = x.s % 2;
    }
    if(cont == 0){
        cout << cont << "\n";
        return;
    }
    vl uwu;
    uwu.reserve(n);
    for(auto &x : mp){
        if(x.s > 0){
            uwu.pb(x.f);
        }
    }
    // cout << "--------\n";
    // for(auto x : mp){
    //     cout << x.f << " " <<x.s << "\n";
    // }
    // cout << "--------\n";
    sort(all(uwu));
    ll ans = 0ll;
    if(owo >= 2){
        ans = vulva * 2;
    }
    repl(i,0,uwu.size()){
        ll cur = uwu[i];
        if(vulva+vulva > cur and vulva+cur > vulva){
            ans = max(ans, vulva+vulva+cur);
        }
    }

    if(uwu.size() >= 2){
        repl(i,0,uwu.size()-1){
            if(vulva+vulva+uwu[i] > uwu[i+1]){
                ans = max(ans, vulva+vulva+uwu[i]+uwu[i+1]);
            }
        }
    }
    cout << ans <<"\n";

}
 
int main() {
   init_code();
   fast_io;
    int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/