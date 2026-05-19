#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;

void solve(){
    int x,y,n;
    cin >> x >> y >> n;
    vector<int> ans(n);
    ans[0] = x;
    ans[n-1] = y;
    int ini = 1;
    for(int i = n-2; i > 0; i--){
        ans[i] = ans[i+1]-ini;
        ini++;
    }
    //print(ans);
    int last = INT_MAX;
    repl(i,0,n-1){
        if(ans[i+1] - ans[i] < last){
            last = ans[i+1] - ans[i];
        }
        else{
            cout << "-1\n";
            return;
        }
    }
    print(ans);
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}