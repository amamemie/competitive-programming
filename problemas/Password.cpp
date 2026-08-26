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
    vector<int> zeta = z_function(s);
    // print(zeta);
    map<int,int> mp;
    repl(i,0,s.size()) mp[zeta[i]]++;
    vector<int> op;
    vector<int> can;
    repl(i,0,s.size()){
        if(i + zeta[i] == s.size()) op.push_back(zeta[i]);
        if(zeta[i] > 0) can.push_back(zeta[i]);
    }
    // print(op);
    if(op.size() == 0){
        cout << "Just a legend\n";
    }
    else{
        sort(can.begin(),can.end());
        // print(can);
        string uwu = "";
        int ans = 0;
        repl(i,0,op.size()){
            int owo = lower_bound(can.begin(),can.end(), op[i]) - can.begin();
            // dbg2(op[i], owo);
            // dbg(can.size() - owo);
            if(can.size() - owo >= 2){
                ans = max(ans,op[i]);
            }
        }
        // cout << ans << "\n";
        if(ans != 0){
            repl(i,0,ans) cout << s[i];
            cout << "\n";
        }
        else{
            cout << "Just a legend\n";
        }
        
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