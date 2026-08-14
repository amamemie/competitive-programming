/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << " " << x << "\n"
#define dbg2(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n" 
using namespace std;
const ll mod = 998244353;
string fuck(string s){
    if(s.size() % 2 == 1){
        // dbg(s);
        return s;
    }
    int mid = s.size() / 2;
    string cur = "";
    string cor = "";
    repl(i,0,mid) cur += s[i];
    repl(i,mid,s.size()) cor += s[i];
    // dbg2(cur,cor);
    // return "";
    string uwu = fuck(cur);
    string owo = fuck(cor);
    // dbg2(uwu,owo);
    if(uwu < owo){
        return uwu + owo;
    }
    else{
        return owo + uwu;
    }
}
void solve(){
    int n;
    string s1,s2;
    cin >> s1 >> s2;
    n = s1.size();
    string uwu = fuck(s1);
    // cout << "---\n";
    string owo = fuck(s2);
    // dbg("final");
    // dbg2(uwu,owo);
    if(uwu == owo){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}