#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b; i++)
#define ll long long
using namespace std;


void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    int x = 0;
    repl(i,0,n) x ^= v[i];
    if(x == 0) cout << "1\n"; 
    else cout << "0\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    cin>>t;
    while(t--)solve();
    return 0;
}