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
#define dbg(x) cout<<#x<<": "<<x<<endl
#define dbg2(x,y) cout<<#x<<","<<#y<<": "<<x<<" "<<y<<'\n'
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;

const int MOD = 1e9+7;
const int N = 100000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

vector<vector<int>> dp;
string s;
unsigned int n,k;

int f(int i, int j){
    if(i+s.size()-1>=n){
        return 1;
    }
    if(j<0 or j == k ){
        return 0;
    }
    int &ans=dp[i][j];
    // cout<<i<<','<<j<<": "<<ans<<'\n';
    // dbg(ans);
    if(ans!=-1)return ans;
    ans=0;
    for(int l = 0 ; l+s.size()-1< n ; l++){
        ans = (ans+f(i+l,j))%MOD;
        // cout<<i+l<<','<<j<<": "<<ans<<'\n';
        ans = (ans+f(i+l,j+1))%MOD;
        // cout<<i+l<<','<<j+1<<": "<<ans<<'\n';
        ans = (ans+f(i+l,j-1))%MOD;
        // cout<<i+l<<','<<j-1<<": "<<ans<<'\n';
    }   
    return ans;
}


void solve(){
    cin>>n>>k>>s;
    dp.assign(n,vector<int>(k,-1));
    // cout<<0;
    cout<<f(0,0)<<'\n';
    for(auto xd : dp){
        for(auto x : xd){
            cout<<x<<' ';
        }
        cout<<'\n';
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