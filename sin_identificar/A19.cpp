#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x << x << endl;
#define pb push_back
#define ll long long
using namespace std;
void solve(){
    int n;
    cin >> n;
    vector<int>v(n);
    int a=0, b=0;
    repl(i,0,n){
        cin >> v[i];
        if(v[i]==6){
            a++;
        }
        if(v[i]==7){
            b++;
        }
    }
    int aa =max(a, b);
    int bb =min(a, b);
    int sw = 0;
    int ans = 0;
    while(aa!=0 and bb!=0){
        ans++;
        if(sw){
            bb--;
        }
        else{
            aa--;
        }
        sw ^=1;
    }
    cout << ans << "\n";
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}