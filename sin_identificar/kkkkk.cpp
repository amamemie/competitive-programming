#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;

const ll MOD=1e9+7;



void solve(){
    ll n;
    cin>>n;
    set<string> st;
    n-=(n&1);
    set<int> divisores;
    for(int i =1 ;i < n ; i++){
        if(n%i==0){
            divisores.insert(i);
        }
    }
    for(auto x : divisores){
        int l,r;
        l=(1<<(x-1));
        r=(1<<r);
        for(int i =  l-1; i<r ; i++){
            string s="";
            int num=i;
            while(num){
                if(num&1)s+='1';
                else s+='0';
                num>>=1;
            }
            string ss=s;
            reverse(ss.begin(),ss.end());
            string a,b;
            while(a.size()<n){
                a+=s;
                b+=ss;
                if(a.size()==n)break;
            }
            st.insert(b);
            st.insert(a);
        }
    }
    for(auto x: st){
        cout<<x<<' ';
    }
    cout<<'\n';
    cout<<st.size()*2<<'\n';
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}