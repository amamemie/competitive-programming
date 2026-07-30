#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y <<endl
using namespace std;
void solve(){
    int n,k; cin >> n >> k;
    vector<int> v(n);
    int c = 0;
    repl(i,0,n) cin >> v[i], c += (v[i] < 0);
    if(c > k){
        cout << "-1\n";
    }
    else{
        int ini = -1; int fin = -1;
        repl(i,0,n){
            if(v[i] < 0){
                ini = i;
                break;
            }
        }
        int dist = 0;
        repl(i,0,n){
            if(v[n-i-1] < 0){
                fin = n - i;
                break;
            }
            dist++;
        }
        if(ini == -1){
            cout << "0\n";
            return;
        }
        k -= c;
        // cout << ini << " " << fin << "\n";
        priority_queue<int, vector<int>, greater<int>>pq;
        int cont = 0;
        repl(i,ini,fin){
            if(v[i] >= 0){
                cont++;
            }
            else{
                if(cont != 0){
                    pq.push(cont);
                    // cout << cont << "\n";
                    cont = 0;
                }
            }
        }
        int ans = (1 + pq.size()) * 2;
        // cout << ans << "!\n";
        while(!pq.empty() and pq.top() <= k){
            ans -= 2;
            k -= pq.top();
            pq.pop();
        }
        
        if(dist <= k) ans--;
        cout << ans << "\n";
    }
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie();
    int tc =1 ;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}