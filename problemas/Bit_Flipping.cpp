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
const ll mod = 998244353;
const int LOG = 20;

void solve(ll tc){
    ll n,k; cin >> n >> k;
    string uwu; cin >> uwu;
    vector<ll> ans(n,0);
    if(k&1){
        ll p = n-1;
        k--;
        repl(i,0,n){
            if(uwu[i] == '1'){
                p = i;
                break;
            }
        }
        ans[p]++;
        repl(i,0,n){
            if(p == i) continue;
            if(uwu[i] == '1') uwu[i] = '0';
            else uwu[i] = '1';
        }
      
        
        // if(k&1) uwu[p] = '0';
    }   
    // dbg(uwu);
    repl(i,0,n){
        if(k == 0) break;
        if(uwu[i] == '0'){
            k--;
            ans[i]++;
            uwu[i] = '1';
        }
    }
    ans[n-1]+=k;
    if(k&1) uwu[n-1] = '0';
    
    cout << uwu << "\n";
    print(ans);

}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}