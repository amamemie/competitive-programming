#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
void solve(){
    int n,m; cin >> n >> m;
    priority_queue<pair<int,int>> pq;
    repl(i,0,m){
        int x; cin >> x;
        pq.push({x,i});
    }
    vector<int> ans(n,0);
    repl(i,0,n){
        int j = (i - 1 + n) % n;
        if(!pq.empty()){
            auto x = pq.top();
            pq.pop();
            if(x.second + 1 != ans[j]){
                ans[i] = x.second + 1;
                x.first--; 
            }
            else{
                if(!pq.empty()){
                    auto y = pq.top();
                    pq.pop();
                    if(y.second + 1 != ans[j]){
                        ans[i] = y.second + 1;
                        y.first--;
                        if(y.first > 0){
                            pq.push(y);
                        }
                    }
                }
                else{
                    cout << "-1\n";
                    return;
                }
            }
            if(x.first > 0){
                pq.push(x);
            }
        }
        else{
            cout << "-1\n";
            return;
        }
    }
    // repl(i,0,n){
    //     cout << ans[i] << " ";
    // }
    // cout << endl;
    if(ans[0] == ans[n-1]){
        while(!pq.empty()){
            if(ans[0] != pq.top().second + 1 and ans[1] != pq.top().second + 1){
                ans[0] = pq.top().second + 1;
                break;
            }
            if(ans[n-1] != pq.top().second + 1 and ans[n-2] != pq.top().second + 1){
                ans[n-1] = pq.top().second + 1;
                break;
            }
            pq.pop();
        }
        repl(i,0,n){
            int ok = 1;
            int cur = ans[i];
            vector<int>aux = ans;
            swap(aux[n-1], aux[i]);
            repl(j,0,n){
                int k = (j+1)%n;
                if(aux[j] == aux[k] or aux[j] == 0){
                    ok = 0;
                }
            }
            if(ok){
                ans = aux;
                break;
            }
        }
    }
    
    repl(i,0,n){
        int j = (i+1)%n;
        if(ans[i] == ans[j] or ans[i] == 0){
            cout << "-1\n";
            return;
        }
    }
    repl(i,0,n) cout << ans[i] << " ";
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}