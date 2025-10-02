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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 100000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n; 
set<ll> st;
ll dp[100][N];
vl v;
ll fuck(ll i, ll sum){
    if(i >= n){
        st.insert(sum);
        return 1ll;
    }
    ll &ans = dp[i][sum];
    if(ans == -1){
        ans = 0ll;
        ans += fuck(i+1,sum);
        ans += fuck(i+1,sum+v[i]);
    }
    return ans;
}
void solve(){
    cin >> n;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    clr(dp,-1);
    fuck(0,0);
    cout << st.size()-1 << " \n";
    for(ll x : st){
        if(x == 0) continue;
        cout << x << " ";
    }
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/