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
const int N = 1000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, m;
vl uwu, owo;
ll dp[N+10][N+10];
ll fuck(ll i, ll j){
    if(i >= n) return 0;
    if(j >= m) return 0;
    ll &ans = dp[i][j];
    if(ans == -1){
        ans = 0ll;
        if(uwu[i] == owo[j]){
            ans = max(ans,fuck(i+1,j+1)+1);
        }
        else{
            ans = max(ans,fuck(i+1,j));
            ans = max(ans,fuck(i,j+1));
            ans = max(ans,fuck(i+1,j+1));
        }
    }
    return ans;
}

void solve(){
    ll n; cin >> n;
    ll ans = 0ll;
    ll nega = 0ll;
    ll cero = 0ll;
    repl(i,0,n){
        ll x; 
        cin >> x;
        if(x == -1){
            nega++;
        } 
        else if(x == 0){
            cero++;
        }

    }
    if(nega&1){
        ans+=2;
    }
    cout << ans+cero <<"\n";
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