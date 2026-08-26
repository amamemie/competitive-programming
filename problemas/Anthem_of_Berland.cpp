/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x;} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
string s;
bool ok(int i, int j){
    if(s[j] == s[i]) return true;
    if(s[j] == '?') return true;
    return false;
}
vector<int> prefix_function(){
    int n = s.size();
    vector<int> pi(n,0);
    repl(i,1,n){
        int j = pi[i - 1];
        while(j > 0 and !ok(i,j)){
            j = pi[j - 1];
        }
        if(ok(i,j)) j++;
        pi[i] = j;
    } 
    return pi;
}
vector<int> z_function(){
    int n = s.size();
    vector<int> z(n,0);
    int l = 0;
    int r = 0;
    repl(i,1,n){
        if(i < r){
            z[i] = min(r - i, z[i - l]);
        }
        while(i + z[i] < n and ok(z[i], i + z[i])){
            z[i]++;
        }
        if(i + z[i] > r){
            l = i;
            r = i + z[i];
        }
    }
    return z;
}
void solve(int tc){
    string S, p; cin >> S >> p;
    s = p + "#" + S;
    vector<int> z = z_function();
    print(s);
    print(z);
    int ans = 0;
    repl(i,0,s.size()){
        if(z[i] >= p.size()) ans++;
    }
    cout << ans << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}