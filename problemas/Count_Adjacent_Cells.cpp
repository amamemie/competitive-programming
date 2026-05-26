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
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
int n,m;
bool ok(ll i, ll j, ll x, ll y){
    if(x > n or x <= 0 or y > m or y <= 0) return 0;
    return (abs(i-x) + abs(j-y) == 1);
    
}
void solve(){
    cin >> n >> m;
    repl(i,1,n+1){
        repl(j,1,m+1){  
            int ans = 0;
            ans+=ok(i,j,i,j+1);
            ans+=ok(i,j,i+1,j);
            ans+=ok(i,j,i,j-1);
            ans+=ok(i,j,i-1,j);
            cout << ans << " ";
        }
        cout << "\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}


/*
1
3
1 2
2 1 2
3 1 2 3
2 2 3
1 3
1 3
*/