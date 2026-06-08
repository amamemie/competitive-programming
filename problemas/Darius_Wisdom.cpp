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

void solve(ll tc){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    vector<int> w = v;
    sort(w.begin(),w.end());
    if(is_sorted(v.begin(),v.end())){
        cout << "0\n";
    }
    else{
        vector<pair<int,int>> ans;
        // print(v);
        // print(w);
        map<int,priority_queue<int>> mp;
        repl(i,0,n){
            mp[v[i]].push(-i);
        }
        repl(j,0,n){
            ll i = n - j - 1;
            // dbg(i);
            while(v[i] != w[i]){
                if(v[i] == 0){
                    int id = mp[1].top();
                    id = -id;
                    mp[1].pop();
                    v[id]--;
                    v[i]++;
                    ans.pb({id,i});
                }   
                else if(v[i] == 1){
                    int id = mp[2].top();
                    id = -id;
                    mp[2].pop();
                    // dbg(id);
                    v[id]--;
                    v[i]++;
                    ans.pb({id,i});
                    mp[1].push(-id);
                }
            }
        }
        cout << ans.size() << "\n";
        for(auto x : ans){
            cout << x.f+1 << " " << x.s+1 << "\n";
        }
        // cout << "=========\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}