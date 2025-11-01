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
#define M_PI acos(-1)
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
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    int n;
    cin>>n;
    map<ll,ll>mp;
    repl(i,0,n*10*5){
        int x;
        cin>>x;
        // cout<< x<<endl;
        mp[x]++;
    }
    vl ans;
    repl(i,1,51){
        if(mp[i] > 2*n){
            ans.pb(i);
        }
    }
    if(ans.size()==0){
        cout << -1 << "\n";
        return;
    }
    repl(i,0,ans.size()){
        cout << ans[i] << (i!=ans.size()-1? " ":"\n");

    }
}
 
int main() {
   // init_code();
   fast_io;
    int t = 1;
    // cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/