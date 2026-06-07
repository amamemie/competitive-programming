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

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
void solve(){
    ll n; cin >> n;
    string s = to_string(n);
    string ss = s;
    reverse(ss.begin(),ss.end());
    if(s == ss){
        cout << s << " 0\n";
    }
    else{
        if(n%12 == 0){
            cout << "0 " << n << "\n";
        }
        else{
            ll x = n / 12;
            x = 12 * x;
            repl(i,0,1000000){
                ll y = n - x;
                string uwu = to_string(y);
                string owo = uwu;
                reverse(owo.begin(),owo.end());
                if(uwu == owo and x >= 0 and y >= 0){
                    cout << y << " " << x << "\n";
                    return;
                }
                x-=12;
            }
            cout << "-1\n";
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}