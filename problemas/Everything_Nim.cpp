/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define endl '\n'
#define dbg(x) cout << #x << " " << x << endl
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v;
    set<int> st;
    repl(i,0,n){
        int x; cin >> x;
        if(!st.count(x)){
            v.push_back(x);
        }
        st.insert(x);
    }
    sort(v.begin(),v.end());
    n = v.size();
    // dbg(n);
    int mex = -1;
    repl(i,1,n+2){
        if(!st.count(i)){
            mex = i;
            break;
        }
    }
    // dbg(mex);
    if(mex == n+1){
        if(n&1){
            cout << "Alice\n";
        }
        else{
            cout << "Bob\n";
        }
    }
    else{
        if(mex&1){
            cout << "Alice\n";
        }
        else{
            cout << "Bob\n";
        }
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