#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
using namespace std;

void solve(){
    int n;
    cin>>n;
    int k,d;
    k=0;
    d=0;
    repl(i,0,n){
        int points,v1,v2;
        cin>>points>>v1>>v2;
        if(v1<v2){
            d+=points;
        }
        else{
            k+=points;
        }
    }
    cout<<(k>d?"Koala":"Trunk");
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}