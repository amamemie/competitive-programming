#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    set<int> st;
    vector<int> p(n + 1, 0);
    repl(i,0,n){
        int x; cin >> x;
        st.insert(x);
    }
    deque<int> q;
    repl(i,1,n+1){
        int x; cin >> x;
        p[x] = i;
        q.push_back(x);
    }
    int ans = -1;
    if(p[1] > 0){
        int ini = 2;
        int c = 0;
        while(q.front() != 1){
            st.insert(q.front());
            q.pop_front();
            if(st.count(ini)){
                q.push_back(ini);
                st.erase(ini);
                ini++;
            }
            else{
                q.push_back(0);
            }
            c++;
        }
        ini = 1;
        while(!q.empty()){
            int x = q.front();
            q.pop_front();
            if(x == ini) ini++;
            else{
                ini = INT_MIN;
            }
        }
        if(ini == n+1){
            cout << c << "\n";
            return;
        }
    }
    repl(i,1,n+1){
        ans = max(ans, p[i] - i + 1 + n);
    }
    cout << ans << "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}