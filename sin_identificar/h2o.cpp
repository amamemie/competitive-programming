#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<'\n'

const int N=2e5+20;
const ll MOD=1e9+7;

ll fact[N];
ll invfact[N];

ll binpow(ll a, ll b){
    ll c=1;
    while(b){
        if(b&1){
            c=(c*a)%MOD;    
        }
        b>>=1;
        a=(a*a)%MOD;
    }
    return c;
}

void precalc(){
    fact[0]=1;
    for(int i =1 ; i <N ; i ++){
        fact[i]=(fact[i-1]*i)%MOD;
    }
    invfact[N-1]=binpow(fact[N-1],MOD-2);
    for(int i =N-2;  i>0 ; i--){
        invfact[i]=(invfact[i+1]*(i+1))%MOD;
    }
}

void solve(){
    int i ;
    cin>>i;
    i--;
    cout<<((fact[2*i+1]*invfact[i+1])%MOD*invfact[i])%MOD<<'\n';
}

int main(){
    precalc();
    // strees_test();
    // cout<<uwu;
    int t=1;
    cin>>t;
    while(t--)solve();
    return  0;
}