#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;

void solve(){
    int n,k; cin >> n >> k;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    vector<int> unique;
    set<int> st;
    repl(i,0,n){
        if(!st.count(v[i])){
            unique.push_back(v[i]);
        }
        st.insert(v[i]);
    }
    if(unique.size() > k){
        cout << "-1\n";
    }
    else{
        int kk = unique.size();
        repl(i,0,k - kk){
            unique.push_back(1);
        }
        cout << unique.size() * n << "\n";
        repl(i,0,n){
            for(int x : unique) cout << x << " ";
        }
        cout << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}