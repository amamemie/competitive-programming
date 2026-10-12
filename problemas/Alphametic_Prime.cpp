/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
string s;
string ans;
vector<int> mp(26,-1);
vector<int> mp2(10,-1);
bool check(string cad){
    ll n = stoll(cad);
    if(n < 2) return false;
    if(cad.size() != s.size()) return false;
    for(int i = 2; i * i <= n; i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}
bool fuck(int pos, string cad){
    if(pos == s.size()){
        if(check(cad)){
            ans = cad;
            return true;
        }
        return false;
    }
    int letra = s[pos] - 'a';
    if(mp[letra] == -1){
        // dbg2(pos, s[pos]);
        bool ok = false;
        repl(num,0,10){\
            if(num == 0 and pos == 0)continue;
            if(mp2[num] == -1){
                mp[letra] = num;
                mp2[num] = letra;
                char x = (char) '0' + num;
                cad.push_back(x);
                if(fuck(pos + 1, cad)) ok = true;
                cad.pop_back();
                mp2[num] = -1;
                mp[letra] = -1;
            }
        }
        return ok;
    }
    else{
        char x = (char) '0' + mp[letra];
        // dbg(x);
        cad.push_back(x);
        // dbg(cad);
        bool ok = fuck(pos + 1, cad);
        cad.pop_back();
        return ok;
    }
}
void solve(){
    cin >> s;
    // dbg(s);
    if(fuck(0,"")){
        cout << ans << "\n";
    }
    else{
        cout << "-1\n";
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
