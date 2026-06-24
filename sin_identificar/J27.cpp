#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;

void solve(){
    int n, q;
    cin >> n >> q;
    stack<pair<int,int>>st;
    for(int i = n; i >=1; i--){
        st.push({0, i});
    }
    repl(i,0,q){
        int qq;
        cin >> qq;
        priority_queue<pair<int,int>>pq;
        repl(j,0,qq){
            pq.push(st.top());
            st.pop();
        }
        repl(j,0,qq){
            pair<int,int> aux = pq.top();
            aux.first++;
            // dbg(aux.first);
            pq.pop();
            pq.push(aux);
            
        }
        while(!pq.empty()){
            st.push(pq.top()); pq.pop();
        }
        // cout << "--------\n";
    }
    int ans  = 0;
    while(!st.empty()){
        if(st.top().first != 0){
            ans = max(ans, st.top().first);
        }
        st.pop();
    }
    cout << ans << "\n";
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}