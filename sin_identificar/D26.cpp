#include <bits/stdc++.h>
using namespace std;

const int NMAX=1e6+10;

void solve(){
    int n;
    cin>>n;
    for(int i = (n+1)/2; i<n ; i++){
        if(__gcd(i,n)==1){
            cout<<i;
            return;
        }
    }
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}