/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int k;

vector<int> z_function(string s){
    int n = s.size();
    vector<int> z(n,0);
    int l = 0;
    int r = 0;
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
void solve(int n, int tc){

    string s; cin >> s;
    // dbg2(n, s);
    vector<int> pref = prefix_function(s);
    // print(pref);
    cout << "Test case #" << tc << "\n";
    repl(i,0,n){
        int uwu = i + 1 - pref[i];
        int k = (i + 1) / uwu;
        if(k > 1 and (i + 1) % uwu == 0){
            cout << i + 1 << " " << k << "\n";
        }
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("period.in", "r", stdin);
    freopen("period.out", "w", stdout);
    int tc = 0;
    // cin >> tc;
    int ttc = tc;
    while(cin >> tc){
        ttc++;
        if(tc == 0) break;
        solve(tc, ttc);
    }
    return 0;
}