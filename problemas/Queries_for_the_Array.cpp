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

void solve(ll tc){
    string uwu; cin >> uwu;
    int n = uwu.size();
    bool ok = true;
    vector<int> v;
    repl(i,0,n){
        if(uwu[i] == '-'){
            if(v.back() == 1){
                v.pop_back();
                if(v.size()) v.back() = 1;
            }
            else v.pop_back();
        }
        else if(uwu[i] == '+'){
            if(v.size()){
                if(v.back() == -1) v.pb(-1);
                else v.pb(0);
            }
            else{
                v.pb(0);
            }
        }
        else if(uwu[i] == '1'){
            if(v.size() > 1){
                if(v.back() == -1) ok = false;
                else v.back() = 1;
            }
            else if(v.size() == 1) v.back() = 1;
        }
        else{
            if(v.size() > 1){
                if(v.back() == 1) ok = false;
                else v.back() = -1;
                // dbg(ok);
            }
            else ok = false;
        }
    }
    if(ok) cout << "YES\n";
    else cout << "NO\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}