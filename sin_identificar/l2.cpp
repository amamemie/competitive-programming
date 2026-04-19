#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " "} cout << "\n";
#define print(x) cout << x << "\n"
const int N = 1e7+10;

void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    int are=n*m;
    if(are%k!=0){
        cout<<"IMPOSSIBLE\n";
        return;
    }
    int c=are/k;
    set<int> st;
    for(int i = 1 ; i*i<= c ; i ++){
        if(c%i==0)st.insert(i);
    }   
    vector<string> ans(n,string(m,'a'));
    int xx,yy;
    xx=yy=-1; 
    for(auto x : st){
        int y=c/x;
        if(n%x==0 and m%y==0){
            xx=x;
            yy=y;
        }
        else if(n%y==0 and m%x==0){
            xx=y;
            yy=x;
        }
    }
    if(xx==-1 and yy==-1){
        cout<<"IMPOSSIBLE\n";
        return;
    }
    char act='A';
    int val=m/yy;
    int vall=-val;
    for(int i = 0 ; i <  n ; i ++){
        if(i%xx==0)vall+=val;
        for(int j = 0 ; j < m ; j ++){
            char posi=act+(j/yy)+vall;
            ans[i][j]=posi;
        }
    }
    for(auto x:  ans){
        for(auto y : x){
            cout<<y;
        }
        cout<<'\n';
    }
}

int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}