/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n,m; cin >> n >> m;
    vector<priority_queue<pair<int,string>>> mp(m+1);
    vector<map<int,int>> mp2(m+1);
    repl(i,0,n){
        string uwu; cin >> uwu;
        int t; cin >> t;
        int score; cin >> score;
        mp[t].push({score,uwu});
        mp2[t][score]++;
    }
    repl(i,1,m+1){
        int maxi = -1;
        int maxii = -1;
        for(auto x : mp2[i]) maxi = max(maxi,x.first);
        for(auto x : mp2[i]){
            if(x.first != maxi)
                maxii = max(maxii,x.first);
        }
        if(mp2[i][maxi] == 1){
            if(mp2[i][maxii] == 1){
                cout << mp[i].top().second << " ";
                mp[i].pop();
                cout << mp[i].top().second;
                cout << "\n";
            }
            else{
                cout << "?\n";
            }
        }
        else if(mp2[i][maxi] == 2){
            cout << mp[i].top().second << " ";
            mp[i].pop();
            cout << mp[i].top().second;
            cout << "\n";
        }
        else{
            cout << "?\n";
        }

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