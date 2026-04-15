#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
using namespace std;
const int MOD = 1e9+7;
void solve(){
    string uwu; cin >> uwu;
    ll n; cin >> n;
    ll ans = 0ll;
    bool sw = false;
    set<char> st = {'1','2','3','4','5','6','7','8','9','0'};
    ll cur = 0ll;
    repl(i,0,uwu.size()){
        if(st.count(uwu[i])){
            sw = true;
            ll num = uwu[i]-'0';
            cur*=10;
            cur+=num;
        }
        else{
            if(sw){
                ans+=cur;
                sw = false;
                cur = 0ll;
            }
            else{
                ans++;
            }
        }
    }
    if(ans <= n){
        sw = false;
        repl(i,0,uwu.size()){
            if(st.count(uwu[i])){
                sw = true;
                ll num = uwu[i]-'0';
                cur*=10;
                cur+=num;
            }
            else{
                if(sw){
                    repl(j,0,cur){
                        cout << uwu[i];
                    }
                    cur = 0ll;
                    sw = false;
                }
                else{
                    cout << uwu[i];
                }
            }
        }
        cout << "\n";
    }
    else{
        cout << "unfeasible\n";
    }
}

int main(){
    int t=1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}