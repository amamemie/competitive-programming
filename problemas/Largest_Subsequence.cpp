/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i =a ; i < b; i++)
#define ll long long
#define endl '\n'
#define dbg(x) cout << #x << " " << x << endl  
using namespace std;
void solve(){
    int n; cin >> n;
    string uwu; cin >> uwu;
    vector<int> v(n);
    repl(i,0,n){
        v[i] = uwu[i] - 'a';
    }
    // repl(i,0,n) cout << v[i] << " ";
    // cout << endl;
    map<int,vector<int>> mp;
    repl(i,0,n){
        mp[v[i]].push_back(i);
    }
    vector<int> ind;
    int last = -1;
    int first = -1;
    repl(i,0,26){
        int j = 26 - i - 1;
        int ini = lower_bound(mp[j].begin(),mp[j].end(), last) - mp[j].begin();
        repl(k,ini,mp[j].size()){
            ind.push_back(mp[j][k]);
            last = mp[j][k];
            if(first == -1){
                first = j;
            }
        }
        
    }
    vector<int> vals;
    repl(i,0,ind.size()){
        vals.push_back(v[ind[i]]);
    }
    sort(vals.begin(),vals.end());
    repl(i,0,ind.size()){
        v[ind[i]] = vals[i];
    }
    if(is_sorted(v.begin(),v.end())){

        cout << ind.size() - mp[first].size() << endl;
    }
    else{
        cout << -1 << endl;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 1;
    cin >> n;
    repl(i,0,n) solve();
    return 0;
}