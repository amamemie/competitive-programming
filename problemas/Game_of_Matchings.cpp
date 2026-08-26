/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
vector<int> prevP;
bool ok(int i, int j){
    if(prevP[j] == 0){
        if(prevP[i] == 0) return true;
        else{
            return prevP[i] > j;
        }
    }
    else{
        return prevP[i] == prevP[j];
    }
}
vector<int> prefix_function(){
    int n = prevP.size();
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
void solve(int tc){
    string s; cin >> s;
    int n; cin >> n;
    vector<int> prevS(s.size());
    prevP.resize(n);
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    map<int,int> mp;
    repl(i,0,n){
        if(mp.count(v[i])){
            prevP[i] = i - mp[v[i]];
            mp[v[i]] = i;
        }
        else{
            prevP[i] = 0;
            mp[v[i]] = i;
        }
    }
    // print(prevP);
    map<char, int> pm;
    repl(i,0,s.size()){
        if(pm.count(s[i])){
            prevS[i] = i - pm[s[i]];
            pm[s[i]] = i;
        }
        else{
            prevS[i] = 0;
            pm[s[i]] = i;
        }
    }
    // print(prevS);
    prevP.push_back(1e9);
    for(int x : prevS){
        prevP.push_back(x);
    }
    // print(prevP);
    vector<int> pi = prefix_function();
    print(pi);
    int ans = 0;
    repl(i,0,pi.size()){
        if(pi[i] == n) ans++;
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