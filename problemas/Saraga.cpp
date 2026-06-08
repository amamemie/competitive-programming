/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 4000;
const ll mod = 1e9 + 7;
const int LOG = 20;

void solve(){
    string uwu, owo; cin >> uwu >> owo;
    vector<vector<int>> mp1(30);
    vector<vector<int>> mp2(30);
    repl(i,0,uwu.size()){
        int x = uwu[i] - 'a';
        mp1[x].pb(i);
    }
    repl(i,0,owo.size()){
        int x = owo[i] - 'a';
        mp2[x].pb(i);
    }
    int last = owo[owo.size()-1] - 'a';
    mp2[last].pop_back();
    int ans = INT_MAX;
    string res = "";
    repl(i,1,uwu.size()){
        int x = uwu[i] - 'a';
        if(mp2[x].size() == 0) continue;
        int y = mp2[x].back();
        int len = i + (owo.size() - y);
        if(len < ans){
            ans = len;
            res = uwu.substr(0,i);
            res += owo.substr(y, (owo.size() - y));
        }
    }
    if(ans == INT_MAX){
        cout << "-1\n";
    }
    else{
        cout << res << "\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}