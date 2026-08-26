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
vector<int> prefix_function(string s){
    int n = s.size();
    vector<int> pi(n,0);
    repl(i,1,n){
        int j = pi[i - 1];
        while(j > 0 and s[i] != s[j]){
            j = pi[j - 1];
        } 
        if(s[i] == s[j]){
            j++;
        }
        pi[i] = j;
    }
    return pi;
}

void solve(int tc){
    string s; cin >> s;
    string ss = s;
    reverse(ss.begin(),ss.end());
    ss = ss + "#" + s;
    vector<int> zeta = z_function(ss);
    int ans = 0;
    repl(i,0,ss.size()){
        if(i + zeta[i] == ss.size()){
            ans = max(ans, zeta[i]);
        }
    }
    cout << s;
    for (int i = s.size() - ans - 1; i >= 0; i--)
    {
        cout << s[i];
    }
    cout << "\n";
    
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}