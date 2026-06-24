#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n,q; cin >> n >> q;
    stack<int> st;
    repl(i,0,n) st.push(0);
    priority_queue<int> pq;
    repl(i,0,q){
        int x; cin >> x;
        repl(j,0,x){
            pq.push(st.top()+1);
            st.pop();
        }
        // while(!st.empty()) cout << st.top() << " ", st.pop();
        // cout << "\n";
        repl(j,0,x){
            st.push(pq.top());
            pq.pop();
        }
    }
    int maxi = -1;
    while(!st.empty()){
        maxi = max(maxi, st.top());
        st.pop();
    }
    cout << maxi << "\n";
    
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}