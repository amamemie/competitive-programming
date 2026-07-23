#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'
using namespace std;
int t = 0;
int f = 0;
void query(int l , int r){
    int len = r - l;
    cout << "? ";
    cout << len << " ";
    repl(i,l,r) cout << i << " ";
    cout << endl;
    string x; cin >> x;
    t += (x=="YES"); f += (x == "NO");
}
void solve(){
    int n; cin >> n;
    int L = 1;
    int R = n+1;
    while(R - L > 1){
        int mid = (R + L) / 2;
        query(L, mid);query(L, mid);query(L, mid);
        if(t == 2) L = mid;
        else R = mid;
        t = f = 0;
    }
    cout << "! " << R << endl;
    string x; cin >> x;
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}
