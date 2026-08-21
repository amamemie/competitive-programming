#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y << endl;
#define dbg(x) cout << #x << " " << x << "\n"
#define ll long long
using namespace std;

void solve(){
    int n;
    cin >> n;
    if(n == 1){
        cout << "Jane\n";
        return;
    }
    int cur = 1;
    repl(i,2,n+1){
        // dbg(cur+i);
        // dbg(n);
        if(cur + i >= n){
            cout << "John\n";
            return;
        }
        cur+=i;
        if(cur + i >= n){
            cout << "Jane\n";
            return;
        }
        cur+=i;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)solve();
    return 0;
}

