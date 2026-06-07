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

const int N = 4000;
const ll mod = 1e9 + 7;
const int LOG = 20;

ll v[N]; // values
ll st [N][LOG]; // Sparse Table
ll lg [N]; // log values
int n;
void build () {
    for (int i = 0; i < n; i ++) st [i][0] = v[i];
    for (int i = 1; i < LOG ; i ++) {
        for (int j = 0; j < n - (1 << i) + 1; j ++) {
            st [j][i] = max (st[j][i-1] , st[j+(1 <<(i-1))][i-1]) ;
        }
    }
    lg [1] = 0;
    for (int i = 2; i <= n; i ++) lg [i] = lg [i/2] + 1;
}
ll query (int L , int R){
    if(R >= n or R < 0) return 0ll;
    if(L < 0 or L >= n) return 0ll;
    ll k = lg [R - L +1];
    return max(st [L][k] , st [R-(1 << k) +1][k]);
}
void solve(){
    cin >> n;
    repl(i,0,n)cin >> v[i];
    build();
    ll a = query(5,5);
    // cout << a << "\n";
    vector<ll> ans(n,0);
    repl(i,0,n){
        vector<ll> cur(n,0);
        ll ini = i;
        repl(j,0,n-1){
            if(cur[ini] <= v[ini]){
                ll maxi = -1ll;
                ll maxii = -1ll;
                if(ini < i){
                    maxi = query((ini+1)%n,i-1);
                }
                else{
                    maxi = query(ini+1,n-1);
                    maxii = query(0,i-1);
                }
                // dbg(ini);
                // dbg(maxi);
                // dbg(maxii);
                // dbg(v[ini]);
                // dbg((ini+1)%n);
                maxi = max(maxi, maxii);
                cur[(ini+1)%n] = min(maxi,v[ini]);
            }
            else{
                cur[(ini+1)%n] = cur[ini];
            }
            ini = (ini+1)%n;
            
        }
        // print(cur);
        repl(j,0,n)ans[j]+=cur[j];
        // cout << "======\n";
    }
    print(ans);
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}