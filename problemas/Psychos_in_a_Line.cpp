/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;
const int N = 1e5+10;
const int lg = 30;

void solve(){
    int n; cin >> n;
    vector<int> v(n+1), step(n+1,0), kill(n+1,0);
    repl(i,0,n) cin >> v[i];
    stack<int> st; st.push(v[0]); step[v[0]] = -1;
    repl(i,1,n){
        while(!st.empty() and st.top() < v[i]){
            st.pop();
        }
        while(!st.empty()){
            if(step[st.top()] > kill[st.top()] or step[st.top()] == -1){
                kill[st.top()]++;
                step[v[i]] = kill[st.top()];
                break;
            }
            st.pop();
        }
        if(step[v[i]] == 0) step[v[i]] = -1;
        st.push(v[i]);
    }
    // repl(i,1,n+1) cout << step[i] << " ";
    // cout << "\n";
    cout << *max_element(step.begin(), step.end()) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}