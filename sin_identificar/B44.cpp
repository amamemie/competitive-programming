#include <bits/stdc++.h>
#define repl(i,a,b) for(int  i = a;i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'
#define dbg2(x, y) cout<<#x<<' '<< #y << " "<<x << " " << y<<'\n'
#define print(v) for(auto x: v) { cout << x << " ";} cout <<endl
using namespace std;



    
void solve(){
    int n;
    cin >> n;
    vector<int>a(n), b(n);
    repl(i,0,n){
        cin >> a[i];
    }
    repl(i,0,n){
        cin >> b[i];
    }
    map<int,int>mp, mp2;
    reverse(a.begin(), a.end());
    int cur = 0;
    int c = 0;
    for(int i = n -1; i>=0; i--){
        c++;
        if(a[i]==2){
            cur--;
        }
        else{
            cur++;
        }
        mp2[cur] = c;
        // dbg(cur);
    }
    c = 0;
    cur = 0;
    for(int i = n -1; i>=0; i--){
        c++;
        if(b[i]==2){
            cur--;
        }
        else{
            cur++;
        }
        mp[cur] = c;
        // dbg(cur);
    }
    cur = 0;
    c = 0;
    // print(a);
    // print(b);
    int ans = 0;
    for(int i = n-1; i>=0; i--){
        c++;
        if(a[i]==2){
            cur--;
        }
        else{
            cur++;
        }
        // dbg(cur);
        int bus = cur*-1;
        // dbg(bus);
        if(mp.count(bus) or cur == 0){
            // dbg(c);
            ans = max(ans, c+mp[bus]);
        }
    }
    c = 0;
    cur = 0;
    for(int i = n-1; i>=0; i--){
        c++;
        if(b[i]==2){
            cur--;
        }
        else{
            cur++;
        }
        // dbg(cur);
        int bus = cur*-1;
        // dbg(bus);
        if(mp2.count(bus) or cur == 0){
            // dbg(c);
            ans = max(ans, c+mp2[bus]);
        }
    }
    cout << 2*n - ans << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}