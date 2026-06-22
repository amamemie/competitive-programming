#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

const int N=1e6;

void solve(){
    int n; cin >> n;
    string uwu; cin >> uwu;
    map<int,double> mp;
    for(char x : uwu){
        int y = x - 'a';
        mp[y]++;
    }
    if(mp.size() == 1) cout << "0.0000000000\n";
    else if(mp.size() == 2){
        double maxi = -1;
        for(auto x : mp) maxi = max(maxi, x.second);
        cout << fixed << setprecision(10) << 3*(n - maxi) << "\n";
    }
    else{
        vector<double> v;
        for(auto x : mp) v.push_back(x.second);
        sort(v.begin(),v.end());
        double res = 1e9;
        double ans = v[0] * 1.5;
        repl(i,0,v[0]+1){
            double cur = 3*min(v[1] + i, v[2] + v[0] - i);
            res = min(cur,res);
        }
        // cout << ans + res << "\n";
        cout << fixed << setprecision(10) << ans + res << "\n";
    }
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}