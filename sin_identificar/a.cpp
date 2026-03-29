#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for (ll i = a; i < b; i++)
using namespace std;
void solve(){
    int a,b,c;
    cin>>a>>b>>c;
    int aa,bb,cc;
    cin>>aa>>bb>>cc;
    int ans=0;
    if(a<aa)ans+=aa-a;
    if(b<bb)ans+=bb-b;
    if(c<cc)ans+=cc-c;
    cout<<ans;
}
int main(){
    solve();
    return 0;
}