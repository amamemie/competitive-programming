#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i=a;i<b;i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define all(x) x.begin(), x.end()
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
void solve(){
    int n;
    cin >> n;
    ll c = 0;
    string s;
    cin >> s;
    string aux = "";
    ll i = s.size()-1;
    while(s[i]!='.'){
        aux+=s[i];
        i--;
    }
    reverse(all(aux));
    c+= stoll(aux);
    ll ans = 0;
    repl(j,0,n){
        string x ;
        cin >> x;   
        aux = "";
        ll i = x.size()-1;
        while(x[i]!='.'){
            aux+=x[i];
            i--;
        }
        reverse(all(aux));
        c+= stoll(aux);
        c%=100;
        if(c !=0){
            ans++;
        }
    }
    cout << ans << "\n";
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}