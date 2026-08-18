/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
string u;
string ans;
int mp[10];
bool fuck(int x, bool sw){
    if(x == (int)u.size()) return true;
    int limit = (sw == true ? u[x] - '0' : 9);
    for (int i = limit; i >= 0; i--)
    {
        if(mp[i] == 2 or(x == 0 and i == 0)){
            continue;
        }
        bool ok =  sw and (i == (u[x] - '0'));
        mp[i]++;
        ans.push_back(char(i + '0'));
        if(fuck(x+1,ok)){
            return true;
        }
        mp[i]--;
        ans.pop_back();

    }
    return false;
    
}
string get(string cur){
    repl(i,0,10) mp[i] = 0;
    if(fuck(0,true)){
        return ans;
    }
    string res;
    repl(i,0,9){
        int j = 9 - i;
        res.push_back(char(j + '0'));
        res.push_back(char(j + '0'));
    }
    return res.substr(0,u.size() - 1);
}
void solve(){
    u = "1";
    while(cin >> u){
        ans.clear();
        cout << get(u) << "\n";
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