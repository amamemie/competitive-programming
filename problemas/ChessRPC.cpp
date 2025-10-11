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
ll vis[250][250];
void solve(){
    ll n, m ;
    cin >> n >> m;
    repl(i,0,m){
        char x; 
        cin >> x;
        ll r,c;
        cin >> r >> c;
        r--;c--;
        ll auxr = r;
        ll auxc = c;
        if(x == 'Q'){
            repl(i,0,n){
                vis[i][r] = 1ll;
                vis[c][i] = 1ll;
            }
            while(r<n and c < n){
                vis[r][c] = 1;
                r++;
                c++;
            }
            r = auxr;
            c = auxc;
            while(r >= 0 and c >= 0){
                vis[r][c] = 1;
                c--;
                r--;
            }
            r = auxr;
            c = auxc;
            while(r >= 0 and c < n){
            	vis[r][c] = 1;
            	r--;
            	c++;
            }
        }
    }
    ll acu = 0ll;
    repl(i,0,n){
        repl(j,0,n){
            cout << vis[i][j] << " ";
            acu += vis[i][j];
        }
        cout << "\n";
    }
    cout << acu;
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