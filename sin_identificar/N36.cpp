#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<string> vs(n);
    for(int i =0 ; i< n ; i++){
        cin>>vs[i];
    }
    sort(vs.begin(),vs.end(),[&](string i, string j){
        return i+j<j+i;
    });
    for(auto x: vs){
        cout<<x;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}