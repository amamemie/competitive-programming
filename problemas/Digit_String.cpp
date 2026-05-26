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
const ll mod = 998244353;
const int LOG = 30;

void solve(){
    string uwu; cin >> uwu;
    int n = uwu.size();
    int c = 0;
    int pares = 0;
    repl(i,0,n){
        if(uwu[i] == '4')c++;
        if(uwu[i] == '2')pares++;
    }
    int impares = 0;
    int ans = pares;
    repl(i,0,n){
        if(uwu[i] == '1' or uwu[i] == '3') impares++;
        if(uwu[i] == '2') pares--;
        ans = min(ans, pares + impares);
    }
    cout << ans + c << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
