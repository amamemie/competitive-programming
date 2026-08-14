/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    vector<int> v((3*n) + 1);
    repl(i,1,(3*n)+1){
        ll x; cin >> x;
        v[x] = i;
    }
    vector<vector<int>> teams(n);
    repl(i,0,n){
        int x,y,z; cin >> x >> y >> z;
        teams[i] = {x,y,z};
    }
    int k; cin >> k;
    set<int> st;
    repl(i,0,n){
        bool ok = false;
        for(int x : teams[i]){
            if(x == k) ok = true;
        }
        if(ok){
            int uwu = v[teams[i][0]];
            int owo = v[teams[i][1]];
            int ewe = v[teams[i][2]];
            int mini = min({uwu,owo,ewe});
            int val = v[k];
            if(val == mini){
                int fin = 0ll;
                int ini = 1e9;
                for(int x : teams[i]){
                    if(x!=k) fin = max(fin,x);
                }
                for(int x : teams[i]){
                    if(x!=k) ini = min(ini,x);
                }
                // cout << fin << '\n';
                set<int> stt;
                for(int x : st){
                    if(x <= fin and x!=k) stt.insert(x);
                }
                stt.insert(fin);
                stt.insert(ini);
                for(int x : stt) cout << x << " ";
                // cout << "------\n";
                repl(j,1,(3*n) + 1){
                    if(!stt.count(j) and j != k) cout << j << " ";
                }
                cout << "\n";
                return;
            }
            else{
                repl(j,1,(3*n) + 1){
                    if(j != k) cout << j << " ";
                }
                cout << "\n";
                return;
            }

        }
        else{
            // cout << "++++\n";
            for(int x : teams[i]) st.insert(x);
            // cout << "\n++++\n";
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