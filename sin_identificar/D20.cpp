#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    set<int> st;
    repl(i,0,n){
        int x; cin >> x;
        st.insert(x);
    }
    int m = 0;
    repl(i,0,10){
        if(!st.count(i)) m++;
    }
    // cout << m << "\n";
    vector<int> v = {1,1,1,2,2,2};
    ll ans = 0ll;
    do{
        ans += (m*(m-1));
    }while(next_permutation(v.begin(),v.end()));
    cout << ans/2 << "\n";

}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}