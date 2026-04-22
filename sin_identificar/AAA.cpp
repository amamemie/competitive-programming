#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<'\n'


int main(){
    // criba();
    ll t ;
    cin >> t;
    while(t--){
        ll a, b;
        cin >> a >> b;
        set<ll>ans;
        for(ll i = 2; i*i<=a; i++){
            while(a%i==0){
                ans.insert(i);
                a/=i;
            }
        }
        if(a > 1){
            ans.insert(a);
        }
        for(ll i = 2; i*i<=b; i++){
            while(b%i==0){
                ans.insert(i);
                b/=i;
            }
        }
        if(b > 1){
            ans.insert(b);
        }
        print(ans.size());
    }
    
    return  0;
}