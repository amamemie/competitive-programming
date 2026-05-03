#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define readlin(input) string input; getline(cin, input)
#define pb push_back
#define dbg(x) cout << #x << " " << x << endl
#define print(v) for(auto x : v){cout << x <<" ";}cout << endl;
using namespace std;

void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    string uwu; cin >> uwu;
    uwu = ">" + uwu + "<";
    cout << uwu << "\n";
    bool sw = false;
    vector<ll> posi;
    repl(i,0,uwu.size()-1){
        if(uwu[i] == '>'){
            sw = true;
        }
        else{
            if(uwu[i] == '<'){
                if(sw){
                    posi.pb(i);
                    sw = false;
                }
            }
        }
    }
    vector<ll> ans(n+2);
    print(posi);
    repl(i,0,posi.size()){
        ll ini = posi[i];
        ll c = 0ll;
        cout << uwu[ini] << "!!!\n";
        while(ini <= uwu.size() and uwu[ini] != '>'){
            dbg(uwu[ini]);
            if(uwu[ini] != '=') c++;
            ans[ini] = c;
            ini++;
        }
        c = 0ll;
        while(ini >= 0 and uwu[ini] != '<'){
            if(uwu[ini] != '=') c++;
            ans[ini] = c;
            ini--;
        }
    }
    print(ans);

   
}
int main(){
    int t = 1;
    // cin >> t;
    // cin.ignore();
    repl(i,0,t) solve();
    return 0;
}