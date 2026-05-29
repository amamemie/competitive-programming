#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;

const int N=1e6+7;

ll v[N];

bool isprime(ll num){
    for(ll i=2; i*i <=num; i ++){
        if(num%i==0)return false;
    }
    return true;
}

void streestest(){
    v[1]=1;
    for(int i =2 ; i <= N ; i++){
        int c=0;
        if(isprime(i*i+1)){
            cout<<i<<' ';
            c++;
        }
        v[i]=v[i-1]+c;
    }
}

void solve(){
    int n;
    cin>>n;
    cout<<v[n]<<'\n';
}

int main(){
    int t = 1;
    cin>>t;
    streestest();
    fast_io;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}