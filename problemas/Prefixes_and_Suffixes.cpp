/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
vector<int> z_function(string s){
    int n = s.size();
    int l = 0;
    int r = 0;
    vector<int> z(n,0);
    repl(i,1,n){
        if(i < r){
            z[i] = min(r - i, z[i - l]);
        }
        while(i + z[i] < n and s[z[i]] == s[i + z[i]]){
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
    string s; cin >> s;
    // dbg2(n, s);
    vector<int> zeta = z_function(s);
    // print(zeta);
    vector<int> ans;
    set<int> st;
    repl(i,0,s.size()){
        if(zeta[i] > 0) ans.push_back(zeta[i]);
        if(i + zeta[i] == s.size()) st.insert(zeta[i]);
    }
    st.insert(s.size());
    ans.push_back(s.size());
    sort(ans.begin(), ans.end());
    cout << st.size() << "\n";
    for(int x : st){
        int uwu = lower_bound(ans.begin(),ans.end(), x) - ans.begin();
        cout << x << " " << (int)ans.size() - uwu << "\n";
    }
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