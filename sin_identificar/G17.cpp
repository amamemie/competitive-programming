#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
using namespace std;



void solve(){
    int n; cin >> n;
    cin.ignore();
    // cout << n << "\n";
    readlin(uwu);
    // cout << uwu << " \n";
    int k = n / 3;
    string cur = "";
    map<string, ll> mp;
    repl(i,0,uwu.size()){
        if(uwu[i] == ' '){
            mp[cur]++;
            cur = "";
        }
        else{
            cur += uwu[i];
        }
    }
    vector<pair<int, string>> w;
    for(auto x : mp){
       w.push_back({x.second,x.first});
    }
    sort(w.begin(),w.end());
    reverse(w.begin(),w.end());
    cout << min((int)w.size(),25) << "\n";
    repl(i,0,min((int)w.size(),25)){
        cout << w[i].second << " ";
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}